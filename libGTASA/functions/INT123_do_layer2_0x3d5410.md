# Function: `INT123_do_layer2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d5410` |
| **Signature** | `int INT123_do_layer2(mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 955 |
| **Body Range** | `0x3d5410` .. `0x3d62fb` |

## Function Metadata

**Comment:**

layer2.c:329
DWARF DIE: 1f260d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d5410
 * Signature: int INT123_do_layer2(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fwrite @ 0x32b650 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: double[4][32] * | double[4][32
 * TYPE: func_synth_mono * | func_synth_mono
 * TYPE: func_synth_stereo * | func_synth_stereo
 * TYPE: ulong * | ulong
 * TYPE: int * | int
 * TYPE: uchar * * | uchar
 * TYPE: al_table * * | al_table
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: undefined8 * | undefined8
 * TYPE: long | long
 * TYPE: double * | double
 * TYPE: al_table *[4] | al_table *[4
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: double[32] * | double[32
 * TYPE: byte * | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* layer2.c:329
   DWARF DIE: 1f260d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_do_layer2(mpg123_handle *fr)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  al_table **ppaVar6;
  int *piVar7;
  uchar **ppuVar8;
  int *piVar9;
  ulong *puVar10;
  func_synth_stereo *pp_Var11;
  func_synth_mono *pp_Var12;
  double (*paadVar13) [4] [32];
  undefined8 *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uchar uVar20;
  uchar uVar21;
  uchar uVar22;
  short sVar23;
  short sVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uchar *puVar28;
  ulong uVar29;
  int iVar30;
  long lVar31;
  ulong uVar32;
  double (*paadVar33) [4] [32];
  uint *puVar34;
  long lVar35;
  al_table *paVar36;
  uint *puVar37;
  uint *puVar38;
  al_table **ppaVar39;
  al_table **ppaVar40;
  int iVar41;
  double *pdVar42;
  ulong uVar43;
  double *pdVar44;
  long lVar45;
  byte *pbVar46;
  int iVar47;
  ulong uVar48;
  double (*padVar49) [32];
  double (*padVar50) [32];
  long lVar51;
  double dVar52;
  double dVar53;
  int *local_5f0;
  al_table *local_560 [4];
  al_table *local_540;
  uint local_260 [64];
  uint auStack_160 [6];
  int *local_148;
  int *local_138;
  int *local_118;
  
                    /* Unresolved local var: uint[64] bit_alloc@[DW_OP_breg31(sp): +1008]
                       Unresolved local var: int[192] scale@[DW_OP_breg31(sp): +240]
                       Unresolved local var: int clip@[???]
                       Unresolved local var: int stereo@[???]
                       Unresolved local var: double[4][32] * fraction@[???]
                       Unresolved local var: int single@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???] */
  paadVar33 = (fr->layer2).fraction;
                    /* Begin: inline void II_select_table(mpg123_handle * fr)
                       Unresolved local var: al_table *[5] tables@[DW_OP_breg31(sp): +240]
                       Unresolved local var: int sblim@[???] */
  piVar5 = &fr->stereo;
  iVar27 = fr->single;
  iVar30 = *piVar5;
  local_560[1] = alloc_1;
  local_560[0] = alloc_0;
  local_560[3] = alloc_3;
  local_560[2] = alloc_2;
  local_540 = alloc_4;
  if (fr->sampling_frequency < 3) {
    lVar31 = (long)*(int *)(II_select_table_translate +
                           (long)fr->bitrate_index * 4 +
                           (2 - (long)iVar30) * 0x40 + (long)fr->sampling_frequency * 0x80);
  }
  else {
    lVar31 = 4;
  }
  paVar36 = local_560[lVar31];
  iVar26 = *(int *)(II_select_table_sblims + lVar31 * 4);
  ppaVar6 = &fr->alloc;
  piVar7 = &fr->II_sblimit;
  *ppaVar6 = paVar36;
  *piVar7 = iVar26;
  iVar25 = iVar30;
  if (fr->mode == 1) {
    iVar41 = fr->mode_ext * 4 + 4;
    fr->jsbound = iVar41;
    if (iVar26 < iVar41) {
      fwrite("Truncating stereo boundary to sideband limit.\n",0x2e,1,_stderr);
      iVar26 = *piVar7;
      fr->jsbound = iVar26;
      paVar36 = *ppaVar6;
      iVar41 = iVar26;
      iVar25 = *piVar5;
                    /* Begin: inline void II_step_one(uint * bit_alloc, int * scale, mpg123_handle *
                       fr)
                       Unresolved local var: uint[64] scfsi_buf@[DW_OP_breg31(sp): +1264]
                       Unresolved local var: int stereo@[???]
                       Unresolved local var: int sblimit@[???]
                       Unresolved local var: int sblimit2@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int jsbound@[???]
                       Unresolved local var: al_table * alloc1@[???]
                       Unresolved local var: int step@[???]
                       Unresolved local var: uint * bita@[???]
                       Unresolved local var: uint * scfsi@[???]
                       Unresolved local var: int sc@[???] */
    }
  }
  else {
    fr->jsbound = iVar26;
    iVar41 = iVar26;
  }
  local_5f0 = &fr->jsbound;
  iVar15 = 0;
  if (iVar27 != 3 && iVar30 != 1) {
    iVar15 = iVar27;
  }
  iVar30 = iVar26 << (ulong)(iVar25 - 1U & 0x1f);
  if (iVar25 - 1U == 0) {
    if (iVar26 != 0) {
      ppuVar8 = &fr->wordpointer;
      piVar9 = &fr->bitindex;
      puVar34 = local_260;
      iVar27 = iVar26;
      do {
        sVar23 = paVar36->bits;
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
        uVar16 = *piVar9;
        puVar28 = *ppuVar8;
        iVar27 = iVar27 + -1;
        uVar3 = uVar16 + (int)sVar23;
        uVar20 = *puVar28;
        uVar21 = puVar28[1];
        uVar22 = puVar28[2];
        *ppuVar8 = puVar28 + ((int)uVar3 >> 3);
        *piVar9 = uVar3 & 7;
        *puVar34 = (uint)(((ulong)CONCAT21(CONCAT11(uVar20,uVar21),uVar22) << ((ulong)uVar16 & 0x3f)
                          & 0xffffff) >> ((ulong)(0x18 - (int)sVar23) & 0x3f)) & 0xff;
        paVar36 = paVar36 + (1 << (ulong)((int)sVar23 & 0x1f));
        puVar34 = puVar34 + 1;
      } while (iVar27 != 0);
      puVar34 = local_260;
      puVar37 = auStack_160;
      do {
        puVar38 = puVar37;
        if (*puVar34 != 0) {
          pbVar46 = *ppuVar8;
          uVar3 = *piVar9;
          uVar29 = (ulong)((uint)*pbVar46 << (ulong)(uVar3 & 0x1f) & 0xff);
          fr->ultmp = uVar29;
          uVar29 = uVar29 | ((ulong)pbVar46[1] << ((ulong)uVar3 & 0x3f)) >> 8;
          fr->ultmp = uVar29 >> 6;
          *ppuVar8 = pbVar46 + ((int)(uVar3 + 2) >> 3);
          *piVar9 = uVar3 + 2 & 7;
          puVar38 = puVar37 + 1;
          *puVar37 = (uint)(uVar29 >> 6) & 0xff;
        }
        iVar26 = iVar26 + -1;
        puVar34 = puVar34 + 1;
        puVar37 = puVar38;
      } while (iVar26 != 0);
    }
  }
  else {
    puVar34 = local_260;
    if (iVar41 != 0) {
      ppuVar8 = &fr->wordpointer;
      piVar9 = &fr->bitindex;
      iVar27 = iVar41;
      do {
        sVar23 = paVar36->bits;
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
        uVar16 = *piVar9;
        puVar28 = *ppuVar8;
        iVar27 = iVar27 + -1;
        uVar3 = uVar16 + (int)sVar23;
        uVar20 = *puVar28;
        uVar21 = puVar28[1];
        uVar22 = puVar28[2];
        *ppuVar8 = puVar28 + ((int)uVar3 >> 3);
        uVar29 = (ulong)(0x18 - (int)sVar23);
        *piVar9 = uVar3 & 7;
        *puVar34 = (uint)(((ulong)CONCAT21(CONCAT11(uVar20,uVar21),uVar22) << ((ulong)uVar16 & 0x3f)
                          & 0xffffff) >> (uVar29 & 0x3f)) & 0xff;
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
        uVar16 = *piVar9;
        puVar28 = *ppuVar8;
        paVar36 = paVar36 + (1 << (ulong)((int)sVar23 & 0x1f));
        uVar3 = uVar16 + (int)sVar23;
        uVar20 = *puVar28;
        uVar21 = puVar28[1];
        uVar22 = puVar28[2];
        *ppuVar8 = puVar28 + ((int)uVar3 >> 3);
        *piVar9 = uVar3 & 7;
        puVar34[1] = (uint)(((ulong)CONCAT21(CONCAT11(uVar20,uVar21),uVar22) <<
                             ((ulong)uVar16 & 0x3f) & 0xffffff) >> (uVar29 & 0x3f)) & 0xff;
        puVar34 = puVar34 + 2;
      } while (iVar27 != 0);
      puVar34 = local_260 + (ulong)(iVar41 - 1) * 2 + 2;
    }
    if (iVar26 != iVar41) {
      iVar41 = iVar41 - iVar26;
      do {
        sVar23 = paVar36->bits;
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
        uVar16 = fr->bitindex;
        puVar28 = fr->wordpointer;
        iVar41 = iVar41 + 1;
        uVar3 = uVar16 + (int)sVar23;
        paVar36 = paVar36 + (1 << (ulong)((int)sVar23 & 0x1f));
        uVar16 = (uint)(((ulong)CONCAT21(CONCAT11(*puVar28,puVar28[1]),puVar28[2]) <<
                         ((ulong)uVar16 & 0x3f) & 0xffffff) >> ((ulong)(0x18 - (int)sVar23) & 0x3f))
                 & 0xff;
        fr->wordpointer = puVar28 + ((int)uVar3 >> 3);
        fr->bitindex = uVar3 & 7;
        *puVar34 = uVar16;
        puVar34[1] = uVar16;
        puVar34 = puVar34 + 2;
      } while (iVar41 != 0);
    }
    if (iVar30 == 0) goto LAB_003d5b04;
    puVar34 = local_260;
    puVar37 = auStack_160;
    iVar27 = iVar30;
    do {
      puVar38 = puVar37;
      if (*puVar34 != 0) {
        pbVar46 = fr->wordpointer;
        uVar3 = fr->bitindex;
        uVar29 = (ulong)((uint)*pbVar46 << (ulong)(uVar3 & 0x1f) & 0xff);
        fr->ultmp = uVar29;
        uVar29 = uVar29 | ((ulong)pbVar46[1] << ((ulong)uVar3 & 0x3f)) >> 8;
        fr->ultmp = uVar29 >> 6;
        fr->wordpointer = pbVar46 + ((int)(uVar3 + 2) >> 3);
        fr->bitindex = uVar3 + 2 & 7;
        puVar38 = puVar37 + 1;
        *puVar37 = (uint)(uVar29 >> 6) & 0xff;
      }
      iVar27 = iVar27 + -1;
      puVar34 = puVar34 + 1;
      puVar37 = puVar38;
    } while (iVar27 != 0);
  }
  if (iVar30 != 0) {
    ppuVar8 = &fr->wordpointer;
    piVar9 = &fr->bitindex;
    puVar10 = &fr->ultmp;
    puVar34 = local_260;
    ppaVar39 = local_560;
    puVar37 = auStack_160;
    do {
      ppaVar40 = ppaVar39;
      puVar38 = puVar37;
      if (*puVar34 != 0) {
        puVar38 = puVar37 + 1;
        uVar3 = *puVar37;
        if (uVar3 == 2) {
          pbVar46 = *ppuVar8;
          uVar3 = *piVar9;
          uVar29 = (ulong)((uint)*pbVar46 << (ulong)(uVar3 & 0x1f) & 0xff);
          *puVar10 = uVar29;
          uVar29 = (uVar29 | ((ulong)pbVar46[1] << ((ulong)uVar3 & 0x3f)) >> 8) >> 2;
          *puVar10 = uVar29;
          *ppuVar8 = pbVar46 + ((int)(uVar3 + 6) >> 3);
          *piVar9 = uVar3 + 6 & 7;
          *(int *)ppaVar39 = (int)uVar29;
          *(int *)((long)ppaVar39 + 4) = (int)uVar29;
        }
        else {
          if (uVar3 == 1) {
            pbVar46 = *ppuVar8;
            uVar3 = *piVar9;
            uVar29 = (ulong)((uint)*pbVar46 << (ulong)(uVar3 & 0x1f) & 0xff);
            *puVar10 = uVar29;
            uVar29 = (uVar29 | ((ulong)pbVar46[1] << ((ulong)uVar3 & 0x3f)) >> 8) >> 2;
            *puVar10 = uVar29;
            *ppuVar8 = pbVar46 + ((int)(uVar3 + 6) >> 3);
            *piVar9 = uVar3 + 6 & 7;
            *(int *)ppaVar39 = (int)uVar29;
          }
          else {
            if (uVar3 != 0) {
              pbVar46 = *ppuVar8;
              uVar3 = *piVar9;
              uVar29 = (ulong)((uint)*pbVar46 << (ulong)(uVar3 & 0x1f) & 0xff);
              *puVar10 = uVar29;
              uVar29 = (uVar29 | ((ulong)pbVar46[1] << ((ulong)uVar3 & 0x3f)) >> 8) >> 2;
              *puVar10 = uVar29;
              *ppuVar8 = pbVar46 + ((int)(uVar3 + 6) >> 3);
              *piVar9 = uVar3 + 6 & 7;
              *(int *)ppaVar39 = (int)uVar29;
              pbVar46 = *ppuVar8;
              uVar3 = *piVar9;
              uVar29 = (ulong)((uint)*pbVar46 << (ulong)(uVar3 & 0x1f) & 0xff);
              *puVar10 = uVar29;
              uVar29 = (uVar29 | ((ulong)pbVar46[1] << ((ulong)uVar3 & 0x3f)) >> 8) >> 2;
              *puVar10 = uVar29;
              *ppuVar8 = pbVar46 + ((int)(uVar3 + 6) >> 3);
              *piVar9 = uVar3 + 6 & 7;
              *(int *)((long)ppaVar39 + 4) = (int)uVar29;
              goto LAB_003d5af4;
            }
            pbVar46 = *ppuVar8;
            uVar3 = *piVar9;
            uVar29 = (ulong)((uint)*pbVar46 << (ulong)(uVar3 & 0x1f) & 0xff);
            *puVar10 = uVar29;
            uVar29 = (uVar29 | ((ulong)pbVar46[1] << ((ulong)uVar3 & 0x3f)) >> 8) >> 2;
            *puVar10 = uVar29;
            *ppuVar8 = pbVar46 + ((int)(uVar3 + 6) >> 3);
            *piVar9 = uVar3 + 6 & 7;
            *(int *)ppaVar39 = (int)uVar29;
            pbVar46 = *ppuVar8;
            uVar3 = *piVar9;
            uVar29 = (ulong)((uint)*pbVar46 << (ulong)(uVar3 & 0x1f) & 0xff);
            *puVar10 = uVar29;
            uVar29 = (uVar29 | ((ulong)pbVar46[1] << ((ulong)uVar3 & 0x3f)) >> 8) >> 2;
            *puVar10 = uVar29;
            *ppuVar8 = pbVar46 + ((int)(uVar3 + 6) >> 3);
            *piVar9 = uVar3 + 6 & 7;
          }
          *(int *)((long)ppaVar39 + 4) = (int)uVar29;
          pbVar46 = *ppuVar8;
          uVar3 = *piVar9;
          uVar29 = (ulong)((uint)*pbVar46 << (ulong)(uVar3 & 0x1f) & 0xff);
          *puVar10 = uVar29;
          uVar29 = (uVar29 | ((ulong)pbVar46[1] << ((ulong)uVar3 & 0x3f)) >> 8) >> 2;
          *puVar10 = uVar29;
          *ppuVar8 = pbVar46 + ((int)(uVar3 + 6) >> 3);
          *piVar9 = uVar3 + 6 & 7;
        }
LAB_003d5af4:
        ppaVar40 = (al_table **)((long)ppaVar39 + 0xc);
        *(int *)(ppaVar39 + 1) = (int)uVar29;
      }
      iVar30 = iVar30 + -1;
      puVar34 = puVar34 + 1;
      ppaVar39 = ppaVar40;
      puVar37 = puVar38;
    } while (iVar30 != 0);
  }
LAB_003d5b04:
  ppuVar8 = &fr->wordpointer;
  pp_Var11 = &fr->synth_stereo;
  pp_Var12 = &fr->synth_mono;
  piVar9 = &fr->bitindex;
  paadVar13 = paadVar33 + iVar15;
  iVar27 = 0;
  iVar30 = 0;
  do {
                    /* Begin: inline void II_step_two(uint * bit_alloc, double[4][32] * fraction,
                       int * scale, mpg123_handle * fr, int x1)
                       Unresolved local var: int jsbound@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: al_table * alloc1@[???]
                       Unresolved local var: int j@[???]
                       Unresolved local var: int step@[???]
                       Unresolved local var: uint * bita@[???]
                       Unresolved local var: int ba@[???]
                       Unresolved local var: int d1@[???]
                       Unresolved local var: int k@[???]
                       Unresolved local var: int sblimit@[???] */
    uVar3 = *piVar5;
    uVar29 = (ulong)uVar3;
    uVar16 = *local_5f0;
    iVar25 = *piVar7;
    paVar36 = *ppaVar6;
    iVar26 = iVar30 >> 2;
    if ((int)uVar16 < 1) {
      ppaVar39 = local_560;
      puVar34 = local_260;
    }
    else {
      uVar43 = 0;
      ppaVar39 = local_560;
      puVar34 = local_260;
      padVar49 = *paadVar33 + 2;
      do {
        sVar23 = paVar36->bits;
        uVar48 = uVar29;
        padVar50 = padVar49;
        puVar37 = puVar34;
        if (0 < (int)uVar3) {
          do {
            if (*puVar37 == 0) {
              (*padVar50)[0] = 0.0;
              padVar50[-1][0] = 0.0;
              (*(double (*) [4] [32])(padVar50 + -2))[0][0] = 0.0;
            }
            else {
              sVar24 = paVar36[(int)*puVar37].d;
              iVar41 = (int)paVar36[(int)*puVar37].bits;
              iVar47 = (int)sVar24;
              if (sVar24 < 0) {
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: double cm@[???] */
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
                uVar17 = *piVar9;
                puVar28 = *ppuVar8;
                uVar4 = uVar17 + iVar41;
                uVar20 = *puVar28;
                uVar21 = puVar28[1];
                dVar52 = fr->muls[iVar41][*(int *)((long)ppaVar39 + (long)iVar26 * 4)];
                uVar22 = puVar28[2];
                uVar32 = (ulong)(0x18 - iVar41);
                *ppuVar8 = puVar28 + ((int)uVar4 >> 3);
                *piVar9 = uVar4 & 7;
                (*(double (*) [4] [32])(padVar50 + -2))[0][0] =
                     dVar52 * (double)((int)(((ulong)CONCAT21(CONCAT11(uVar20,uVar21),uVar22) <<
                                              ((ulong)uVar17 & 0x3f) & 0xffffff) >> (uVar32 & 0x3f))
                                      + (int)sVar24);
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
                uVar17 = *piVar9;
                puVar28 = *ppuVar8;
                ppaVar39 = (al_table **)((long)ppaVar39 + 0xc);
                uVar4 = uVar17 + iVar41;
                uVar20 = *puVar28;
                uVar21 = puVar28[1];
                uVar22 = puVar28[2];
                *ppuVar8 = puVar28 + ((int)uVar4 >> 3);
                *piVar9 = uVar4 & 7;
                padVar50[-1][0] =
                     dVar52 * (double)((int)(((ulong)CONCAT21(CONCAT11(uVar20,uVar21),uVar22) <<
                                              ((ulong)uVar17 & 0x3f) & 0xffffff) >> (uVar32 & 0x3f))
                                      + iVar47);
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
                uVar17 = *piVar9;
                puVar28 = *ppuVar8;
                uVar4 = uVar17 + iVar41;
                uVar20 = *puVar28;
                uVar21 = puVar28[1];
                uVar22 = puVar28[2];
                *ppuVar8 = puVar28 + ((int)uVar4 >> 3);
                *piVar9 = uVar4 & 7;
                (*padVar50)[0] =
                     dVar52 * (double)((int)(((ulong)CONCAT21(CONCAT11(uVar20,uVar21),uVar22) <<
                                              ((ulong)uVar17 & 0x3f) & 0xffffff) >> (uVar32 & 0x3f))
                                      + iVar47);
              }
              else {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: int *[10] table@[DW_OP_breg31(sp): +1264]
                       Unresolved local var: uint * tab@[???] */
                memset(auStack_160,0,0x48);
                local_148 = grp_3tab;
                local_138 = grp_5tab;
                local_118 = grp_9tab;
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
                uVar17 = *piVar9;
                puVar28 = *ppuVar8;
                uVar18 = *(uint *)((long)ppaVar39 + (long)iVar26 * 4);
                ppaVar39 = (al_table **)((long)ppaVar39 + 0xc);
                uVar4 = uVar17 + iVar41;
                uVar20 = *puVar28;
                uVar21 = puVar28[1];
                uVar22 = puVar28[2];
                *ppuVar8 = puVar28 + ((int)uVar4 >> 3);
                *piVar9 = uVar4 & 7;
                puVar38 = (uint *)(*(long *)(auStack_160 + (long)iVar47 * 2) +
                                  (((ulong)CONCAT21(CONCAT11(uVar20,uVar21),uVar22) <<
                                    ((ulong)uVar17 & 0x3f) & 0xffffff) >>
                                   ((ulong)(0x18 - iVar41) & 0x3f) & 0xffffffff) * 0xc);
                (*(double (*) [4] [32])(padVar50 + -2))[0][0] = fr->muls[*puVar38][uVar18];
                padVar50[-1][0] = fr->muls[puVar38[1]][uVar18];
                (*padVar50)[0] = fr->muls[puVar38[2]][uVar18];
              }
            }
            uVar48 = uVar48 - 1;
            padVar50 = padVar50 + 4;
            puVar37 = puVar37 + 1;
          } while (uVar48 != 0);
          puVar34 = puVar34 + (ulong)(uVar3 - 1) + 1;
        }
        uVar43 = uVar43 + 1;
        paVar36 = paVar36 + (1 << (ulong)((int)sVar23 & 0x1f));
        padVar49 = (double (*) [32])(*padVar49 + 1);
      } while (uVar43 != uVar16);
    }
    if ((int)uVar16 < iVar25) {
      lVar31 = 0;
      lVar35 = (long)iVar26;
      lVar51 = (long)iVar25 - (long)(int)uVar16;
      do {
        iVar26 = *(int *)((long)puVar34 + lVar31 + 4);
        sVar23 = paVar36->bits;
        if (iVar26 == 0) {
          puVar14 = (undefined8 *)((long)(*paadVar33)[0] + lVar31 + (long)(int)uVar16 * 8);
          puVar14[0xc0] = 0;
          puVar14[0xa0] = 0;
          puVar14[0x80] = 0;
          puVar14[0x40] = 0;
          puVar14[0x20] = 0;
          *puVar14 = 0;
        }
        else {
          sVar24 = paVar36[iVar26].d;
          iVar41 = (int)sVar24;
          iVar26 = (int)paVar36[iVar26].bits;
          if (sVar24 < 0) {
                    /* Begin: lexical_block_2_3 - Disjoint
                       Unresolved local var: double cm@[???] */
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
            uVar17 = *piVar9;
            puVar28 = *ppuVar8;
            uVar4 = uVar17 + iVar26;
            dVar52 = fr->muls[iVar26][*(int *)((long)ppaVar39 + (lVar35 + 3) * 4)];
            uVar20 = *puVar28;
            uVar21 = puVar28[1];
            uVar22 = puVar28[2];
            uVar43 = (ulong)(0x18 - iVar26);
            pdVar42 = (double *)((long)(*paadVar33)[0] + lVar31 + (long)(int)uVar16 * 8);
            *ppuVar8 = puVar28 + ((int)uVar4 >> 3);
            *piVar9 = uVar4 & 7;
            *pdVar42 = (double)((int)(((ulong)CONCAT21(CONCAT11(uVar20,uVar21),uVar22) <<
                                       ((ulong)uVar17 & 0x3f) & 0xffffff) >> (uVar43 & 0x3f)) +
                               (int)sVar24);
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
            uVar17 = *piVar9;
            puVar28 = *ppuVar8;
            uVar4 = uVar17 + iVar26;
            uVar20 = *puVar28;
            uVar21 = puVar28[1];
            uVar22 = puVar28[2];
            *ppuVar8 = puVar28 + ((int)uVar4 >> 3);
            *piVar9 = uVar4 & 7;
            pdVar42[0x20] =
                 (double)((int)(((ulong)CONCAT21(CONCAT11(uVar20,uVar21),uVar22) <<
                                 ((ulong)uVar17 & 0x3f) & 0xffffff) >> (uVar43 & 0x3f)) + iVar41);
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
            uVar17 = *piVar9;
            puVar28 = *ppuVar8;
            uVar4 = uVar17 + iVar26;
            uVar20 = *puVar28;
            uVar21 = puVar28[1];
            uVar22 = puVar28[2];
            *ppuVar8 = puVar28 + ((int)uVar4 >> 3);
            *piVar9 = uVar4 & 7;
            pdVar42[0x80] = dVar52 * *pdVar42;
            dVar53 = (double)((int)(((ulong)CONCAT21(CONCAT11(uVar20,uVar21),uVar22) <<
                                     ((ulong)uVar17 & 0x3f) & 0xffffff) >> (uVar43 & 0x3f)) + iVar41
                             );
            pdVar42[0xa0] = dVar52 * pdVar42[0x20];
            pdVar42[0x40] = dVar53;
            pdVar42[0xc0] = dVar52 * dVar53;
            piVar2 = (int *)((long)ppaVar39 + lVar35 * 4);
            ppaVar39 = ppaVar39 + 3;
            dVar52 = fr->muls[iVar26][*piVar2];
            *pdVar42 = *pdVar42 * dVar52;
            pdVar42[0x20] = pdVar42[0x20] * dVar52;
            pdVar42[0x40] = dVar52 * dVar53;
          }
          else {
                    /* Begin: lexical_block_2_2 - Disjoint
                       Unresolved local var: int *[10] table@[DW_OP_breg31(sp): +1264]
                       Unresolved local var: uint * tab@[???] */
            memset(auStack_160,0,0x48);
            local_148 = grp_3tab;
            local_138 = grp_5tab;
            local_118 = grp_9tab;
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
            uVar17 = *piVar9;
            puVar28 = *ppuVar8;
            uVar4 = uVar17 + iVar26;
            uVar20 = *puVar28;
            uVar21 = puVar28[1];
            uVar22 = puVar28[2];
            uVar18 = *(uint *)((long)ppaVar39 + lVar35 * 4);
            uVar19 = *(uint *)((long)ppaVar39 + (lVar35 + 3) * 4);
            *ppuVar8 = puVar28 + ((int)uVar4 >> 3);
            *piVar9 = uVar4 & 7;
            puVar37 = (uint *)(*(long *)(auStack_160 + (long)iVar41 * 2) +
                              (((ulong)CONCAT21(CONCAT11(uVar20,uVar21),uVar22) <<
                                ((ulong)uVar17 & 0x3f) & 0xffffff) >>
                               ((ulong)(0x18 - iVar26) & 0x3f) & 0xffffffff) * 0xc);
            pdVar42 = (double *)((long)(*paadVar33)[0] + lVar31 + (long)(int)uVar16 * 8);
            ppaVar39 = ppaVar39 + 3;
            *pdVar42 = fr->muls[*puVar37][uVar18];
            pdVar42[0x80] = fr->muls[*puVar37][uVar19];
            pdVar42[0x20] = fr->muls[puVar37[1]][uVar18];
            pdVar42[0xa0] = fr->muls[puVar37[1]][uVar19];
            pdVar42[0x40] = fr->muls[puVar37[2]][uVar18];
            pdVar42[0xc0] = fr->muls[puVar37[2]][uVar19];
          }
        }
        lVar51 = lVar51 + -1;
        paVar36 = paVar36 + (1 << (ulong)((int)sVar23 & 0x1f));
        lVar31 = lVar31 + 8;
      } while (lVar51 != 0);
    }
    iVar26 = fr->down_sample_sblimit;
    if (iVar25 <= fr->down_sample_sblimit) {
      iVar26 = iVar25;
    }
    if (iVar26 < 0x20) {
      lVar35 = uVar29 - (uVar3 & 1);
      pdVar42 = (*paadVar33)[0] + iVar26;
      lVar31 = (long)iVar26;
      do {
        if (0 < (int)uVar3) {
          lVar51 = 0;
          if ((uVar3 != 1) && (pdVar44 = pdVar42, lVar45 = lVar35, lVar35 != 0)) {
            do {
              pdVar44[0x40] = 0.0;
              pdVar44[0xc0] = 0.0;
              pdVar44[0x20] = 0.0;
              pdVar44[0xa0] = 0.0;
              *pdVar44 = 0.0;
              pdVar44[0x80] = 0.0;
              lVar45 = lVar45 + -2;
              pdVar44 = pdVar44 + 0x100;
            } while (lVar45 != 0);
            lVar51 = lVar35;
            if ((uVar3 & 1) == 0) goto LAB_003d6230;
          }
          lVar45 = uVar29 - lVar51;
          lVar51 = lVar51 << 10;
          do {
            puVar14 = (undefined8 *)((long)pdVar42 + lVar51);
            lVar45 = lVar45 + -1;
            lVar51 = lVar51 + 0x400;
            puVar14[0x40] = 0;
            puVar14[0x20] = 0;
            *puVar14 = 0;
          } while (lVar45 != 0);
        }
LAB_003d6230:
        pdVar42 = pdVar42 + 1;
        bVar1 = lVar31 < 0x1f;
        lVar31 = lVar31 + 1;
      } while (bVar1);
    }
    if (iVar15 == -1) {
      iVar25 = (**pp_Var11)((double *)paadVar33,(double *)(paadVar33 + 1),fr);
      iVar26 = (**pp_Var11)((*paadVar33)[1],paadVar33[1][1],fr);
      iVar26 = iVar26 + iVar25 + iVar27;
      iVar27 = (**pp_Var11)((*paadVar33)[2],paadVar33[1][2],fr);
    }
    else {
      iVar25 = (**pp_Var12)((double *)paadVar13,fr);
      iVar26 = (**pp_Var12)((*paadVar13)[1],fr);
      iVar26 = iVar26 + iVar25 + iVar27;
      iVar27 = (**pp_Var12)((*paadVar13)[2],fr);
    }
    iVar30 = iVar30 + 1;
    iVar27 = iVar27 + iVar26;
    if (iVar30 == 0xc) {
      return iVar27;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d5438` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000710, 8)` | Load value from memory address |
| 1 | `0x3d5438` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb7f8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d5438` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d5450` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9410, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d5464` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3d5464` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9418, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3d5474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 7 | `0x3d547c` | **PTRSUB** | `(stack, 0xfffffffffffffaa8, 8)` | `(const, 0x0, 8), (const, 0x81c208, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3d547c` | **PTRSUB** | `(stack, 0xfffffffffffffaa0, 8)` | `(const, 0x0, 8), (const, 0x81bd88, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3d5494` | **PTRSUB** | `(stack, 0xfffffffffffffab8, 8)` | `(const, 0x0, 8), (const, 0x81c7f8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3d5494` | **PTRSUB** | `(stack, 0xfffffffffffffab0, 8)` | `(const, 0x0, 8), (const, 0x81c6b8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3d5498` | **PTRSUB** | `(stack, 0xfffffffffffffac0, 8)` | `(const, 0x0, 8), (const, 0x81c9b8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3d54a0` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x3d54a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x3d54a0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3d54a8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4d100, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 16 | `0x3d54a8` | **CBRANCH** | `` | `(ram, 0x3d54b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3d54ac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 18 | `0x3d54b0` | **BRANCH** | `` | `(ram, 0x3d54dc, 1)` | Unconditional jump to target address |
| 19 | `0x3d54b4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3d54c0` | **INT_SUB** | `(register, 0x4048, 8)` | `(const, 0x2, 8), (register, 0x4048, 8)` | Integer subtraction |
| 21 | `0x3d54c4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x3d54c4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x3d54c4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9444, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3d54d0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer multiplication |
| 25 | `0x3d54d0` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(const, 0x0, 8), (const, 0x81bc08, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3d54d4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer multiplication |
| 27 | `0x3d54d4` | **INT_ADD** | `(unique, 0x10000738, 8)` | `(unique, 0x8800, 8), (unique, 0x8800, 8)` | Integer addition |
| 28 | `0x3d54d8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 29 | `0x3d54d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006f0, 8), (unique, 0x10000740, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3d54d8` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0x10001269, 8)` | Load value from memory address |
| 31 | `0x3d54d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x3d54d8` | **INT_ADD** | `(unique, 0x10000740, 8)` | `(unique, 0xda00, 8), (unique, 0x10000738, 8)` | Integer addition |
| 33 | `0x3d54d8` | **CAST** | `(unique, 0x10001269, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 34 | `0x3d54dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3d54e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x3d54e8` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffaa0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3d54e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000758, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3d54ec` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 39 | `0x3d54ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006f8, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3d54ec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001271, 8)` | Load value from memory address |
| 41 | `0x3d54ec` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(const, 0x0, 8), (const, 0x81ccc8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3d54ec` | **CAST** | `(unique, 0x10001271, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 43 | `0x3d54f8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x93e8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3d54fc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x941c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3d5504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 8)` | Store value to memory address |
| 46 | `0x3d5504` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3d550c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 48 | `0x3d550c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3d5514` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x3d5514` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9454, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3d5518` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 52 | `0x3d551c` | **CBRANCH** | `` | `(ram, 0x3d558c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3d551c` | **COPY** | `(unique, 0x10001265, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 54 | `0x3d5524` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x3d5524` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9458, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3d552c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Integer multiplication |
| 57 | `0x3d5530` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x3d5534` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9414, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3d5540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 60 | `0x3d5540` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3d5544` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x49a00, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 62 | `0x3d5544` | **CBRANCH** | `` | `(ram, 0x3d55a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3d5544` | **COPY** | `(unique, 0x10001245, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 64 | `0x3d5564` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x10000700, 8), (const, 0x2e, 8), (const...` | Direct function call |
| 65 | `0x3d5564` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3d5564` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3d5564` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3d5564` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3d5564` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3d5564` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3d5564` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3d5564` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3d5564` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3d5564` | **COPY** | `(unique, 0x10000700, 8)` | `(const, 0x81dab4, 8)` | Direct copy/assignment of a value |
| 75 | `0x3d556c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 76 | `0x3d5574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 77 | `0x3d5574` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3d557c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 79 | `0x3d5580` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 80 | `0x3d5588` | **BRANCH** | `` | `(ram, 0x3d55a4, 1)` | Unconditional jump to target address |
| 81 | `0x3d5588` | **COPY** | `(unique, 0x10001241, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 82 | `0x3d5588` | **COPY** | `(unique, 0x1000124d, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 83 | `0x3d5590` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9414, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3d5598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 85 | `0x3d5598` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3d559c` | **COPY** | `(unique, 0x10001249, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 87 | `0x3d55a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 88 | `0x3d55a4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3d55a4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3d55a4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10001241, 4), (unique, 0x10001245, 4), (unique, 0x10001249...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3d55a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000124d, 4), (unique, 0x10001265, 4), (unique, 0x10001265...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3d55a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3d55a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3d55a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3d55a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3d55a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3d55a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3d55a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3d55a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3d55a4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3d55a4` | **PTRSUB** | `(stack, 0xfffffffffffffa10, 8)` | `(register, 0x4000, 8), (const, 0x9414, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3d55a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 103 | `0x3d55ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 104 | `0x3d55b0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x3d55b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100006da, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3d55b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001109, 4), (unique, 0x1000110d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3d55b0` | **BOOL_AND** | `(unique, 0x100006da, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 108 | `0x3d55b0` | **COPY** | `(unique, 0x10001109, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 109 | `0x3d55b0` | **COPY** | `(unique, 0x1000110d, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 110 | `0x3d55b8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 111 | `0x3d55b8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x3d55b8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4048, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 113 | `0x3d55bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x3d55bc` | **CBRANCH** | `` | `(ram, 0x3d57b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x3d55c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3d55c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x3d55c4` | **CBRANCH** | `` | `(ram, 0x3d56a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x3d55d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 119 | `0x3d55d0` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x3d55d8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3d55dc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3d55e8` | **COPY** | `(unique, 0x10001259, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 123 | `0x3d55ec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100007b8, 8)` | Load value from memory address |
| 124 | `0x3d55ec` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3d55ec` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3d55ec` | **MULTIEQUAL** | `(unique, 0x100004bd, 4)` | `(unique, 0x10001259, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3d55ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3d55ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3d55ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3d55ec` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3d55ec` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3d55f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 133 | `0x3d55f0` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x3d55f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 135 | `0x3d55f8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x100004bd, 4), (const, 0xffffffff, 4)` | Integer addition |
| 136 | `0x3d55fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer addition |
| 137 | `0x3d55fc` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 138 | `0x3d5600` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 139 | `0x3d5604` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3d5604` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x3d5608` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10001281, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 142 | `0x3d5608` | **CAST** | `(unique, 0x10001281, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 143 | `0x3d560c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 144 | `0x3d560c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x3d5610` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3d5610` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x3d5614` | **PIECE** | `(unique, 0x1000069d, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 148 | `0x3d5618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 149 | `0x3d5618` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3d561c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (register, 0x4008, 4)` | Integer subtraction |
| 151 | `0x3d561c` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 152 | `0x3d5620` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x1000069f, 3)` | Zero-extend integer to a larger bit-width |
| 153 | `0x3d5620` | **PIECE** | `(unique, 0x1000069f, 3)` | `(unique, 0x1000069d, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 154 | `0x3d5624` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4010, 8), (const, 0x3f, 8)` | Bitwise AND |
| 155 | `0x3d5624` | **INT_LEFT** | `(register, 0x4000, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 156 | `0x3d5628` | **INT_AND** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 157 | `0x3d562c` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4030, 8), (const, 0x3f, 8)` | Bitwise AND |
| 158 | `0x3d562c` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 159 | `0x3d5630` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 160 | `0x3d5634` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 161 | `0x3d5634` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x3d5638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 163 | `0x3d5638` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3d563c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 165 | `0x3d563c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3d563c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3d563c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3d5640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 169 | `0x3d5640` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 170 | `0x3d5644` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 171 | `0x3d5648` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Bitwise AND |
| 172 | `0x3d5648` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 173 | `0x3d5648` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 174 | `0x3d5648` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 175 | `0x3d564c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 176 | `0x3d564c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3d5650` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer addition |
| 178 | `0x3d5654` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 179 | `0x3d5658` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x3d5658` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 181 | `0x3d565c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10001285, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 182 | `0x3d565c` | **CAST** | `(unique, 0x10001285, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 183 | `0x3d5660` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 184 | `0x3d5660` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x3d5664` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3d5664` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 187 | `0x3d5668` | **PIECE** | `(unique, 0x100006a2, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 188 | `0x3d566c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 189 | `0x3d5670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 190 | `0x3d5670` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3d5674` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100006a4, 3)` | Zero-extend integer to a larger bit-width |
| 192 | `0x3d5674` | **PIECE** | `(unique, 0x100006a4, 3)` | `(unique, 0x100006a2, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 193 | `0x3d5678` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4018, 8), (const, 0x3f, 8)` | Bitwise AND |
| 194 | `0x3d5678` | **INT_LEFT** | `(register, 0x4000, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 195 | `0x3d567c` | **INT_AND** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 196 | `0x3d5680` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4030, 8), (const, 0x3f, 8)` | Bitwise AND |
| 197 | `0x3d5680` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 198 | `0x3d5684` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 199 | `0x3d5684` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x3d5688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 201 | `0x3d5688` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3d568c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 203 | `0x3d568c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3d568c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3d568c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3d568c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x3d5690` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3d5694` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 209 | `0x3d5694` | **CBRANCH** | `` | `(ram, 0x3d55ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 210 | `0x3d56a0` | **PTRSUB** | `(unique, 0x10000ea1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3d56a0` | **INT_MULT** | `(unique, 0x10001081, 8)` | `(register, 0x4088, 8), (const, 0x2, 8)` | Integer multiplication |
| 212 | `0x3d56a0` | **INT_ADD** | `(unique, 0x10001089, 8)` | `(unique, 0x10001081, 8), (const, 0x2, 8)` | Integer addition |
| 213 | `0x3d56a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000ea1, 8), (unique, 0x10001089, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x3d56a4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3d56a4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3d56a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3d56a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3d56a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x3d56a4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3d56a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (register, 0x4058, 4)` | Integer inequality comparison (!=) |
| 221 | `0x3d56a8` | **CBRANCH** | `` | `(ram, 0x3d5728, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 222 | `0x3d56b4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4048, 4)` | Integer subtraction |
| 223 | `0x3d56bc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3d56c0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3d56c4` | **COPY** | `(unique, 0x100011a9, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 226 | `0x3d56c8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100007f0, 8)` | Load value from memory address |
| 227 | `0x3d56c8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3d56c8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100011a9, 8), (unique, 0x100011b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3d56c8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3d56c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3d56c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3d56c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3d56c8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3d56c8` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3d56cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 236 | `0x3d56cc` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 237 | `0x3d56d0` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 238 | `0x3d56d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 239 | `0x3d56d8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4088, 4), (const, 0x1f, 4)` | Bitwise AND |
| 240 | `0x3d56d8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 241 | `0x3d56d8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 242 | `0x3d56d8` | **INT_SEXT** | `(register, 0x4088, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 243 | `0x3d56dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4088, 4)` | Integer addition |
| 244 | `0x3d56e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 245 | `0x3d56e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x3d56e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 247 | `0x3d56e8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 248 | `0x3d56e8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x3d56ec` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10001289, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 250 | `0x3d56ec` | **CAST** | `(unique, 0x10001289, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 251 | `0x3d56f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 252 | `0x3d56f0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4080, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x3d56f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x3d56f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 255 | `0x3d56f8` | **PIECE** | `(unique, 0x100006a7, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 256 | `0x3d56fc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (register, 0x4088, 4)` | Integer subtraction |
| 257 | `0x3d56fc` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 258 | `0x3d56fc` | **INT_SEXT** | `(register, 0x4088, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 259 | `0x3d5700` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 260 | `0x3d5704` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100006a9, 3)` | Zero-extend integer to a larger bit-width |
| 261 | `0x3d5704` | **PIECE** | `(unique, 0x100006a9, 3)` | `(unique, 0x100006a7, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 262 | `0x3d5708` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4090, 8), (const, 0x3f, 8)` | Bitwise AND |
| 263 | `0x3d5708` | **INT_LEFT** | `(register, 0x4080, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 264 | `0x3d570c` | **INT_AND** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 265 | `0x3d5710` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4088, 8), (const, 0x3f, 8)` | Bitwise AND |
| 266 | `0x3d5710` | **INT_RIGHT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 267 | `0x3d5714` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4080, 4), (const, 0xff, 4)` | Bitwise AND |
| 268 | `0x3d5714` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 269 | `0x3d5718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 270 | `0x3d5718` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3d571c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 272 | `0x3d571c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3d5720` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 274 | `0x3d5720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 275 | `0x3d5720` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3d5720` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3d5720` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3d5720` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3d5720` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3d5720` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3d5720` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x3d5720` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x3d5724` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 284 | `0x3d5724` | **CBRANCH** | `` | `(ram, 0x3d56c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 285 | `0x3d5724` | **COPY** | `(unique, 0x100011b1, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 286 | `0x3d5728` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 287 | `0x3d5728` | **CBRANCH** | `` | `(ram, 0x3d5b04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 288 | `0x3d5728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3d5728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3d5728` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3d5728` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3d5738` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3d573c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x3d5740` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x3d5744` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x3d5748` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x3d574c` | **COPY** | `(unique, 0x10001121, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 298 | `0x3d574c` | **COPY** | `(unique, 0x10001149, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 299 | `0x3d574c` | **COPY** | `(unique, 0x1000125d, 4)` | `(unique, 0x4f200, 4)` | Direct copy/assignment of a value |
| 300 | `0x3d5750` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 301 | `0x3d5750` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10001121, 8), (unique, 0x10001129, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3d5750` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001149, 8), (unique, 0x10001151, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3d5750` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x1000125d, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3d5750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x3d5750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x3d5750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x3d5750` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3d5750` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x3d5754` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 310 | `0x3d5754` | **CBRANCH** | `` | `(ram, 0x3d57a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 311 | `0x3d5754` | **COPY** | `(unique, 0x10001141, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 312 | `0x3d5758` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 313 | `0x3d575c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 314 | `0x3d575c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 315 | `0x3d5760` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 316 | `0x3d5764` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 317 | `0x3d5768` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000128d, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 318 | `0x3d5768` | **CAST** | `(unique, 0x1000128d, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 319 | `0x3d576c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 320 | `0x3d576c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 321 | `0x3d576c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4088, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 322 | `0x3d576c` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 323 | `0x3d5770` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 324 | `0x3d5770` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 325 | `0x3d5774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8)` | Store value to memory address |
| 326 | `0x3d5774` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3d5778` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x3d5778` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 329 | `0x3d5778` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 330 | `0x3d577c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 331 | `0x3d577c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x3d5780` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 333 | `0x3d5780` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 334 | `0x3d5784` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 335 | `0x3d5784` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 336 | `0x3d5788` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 337 | `0x3d578c` | **INT_RIGHT** | `(register, 0x4088, 8)` | `(register, 0x4080, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 338 | `0x3d5790` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4080, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 339 | `0x3d5790` | **INT_AND** | `(unique, 0x1000067d, 4)` | `(unique, 0x100004c1, 4), (const, 0xff, 4)` | Bitwise AND |
| 340 | `0x3d5794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8)` | Store value to memory address |
| 341 | `0x3d5794` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3d5798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 343 | `0x3d5798` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3d579c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 345 | `0x3d579c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3d57a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x1000067d, 4)` | Store value to memory address |
| 347 | `0x3d57a0` | **SUBPIECE** | `(unique, 0x100004c1, 4)` | `(unique, 0x82400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 348 | `0x3d57a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3d57a0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3d57a0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3d57a0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x3d57a4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 353 | `0x3d57a4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001141, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3d57a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3d57a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3d57a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x3d57a4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3d57a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 359 | `0x3d57a8` | **CBRANCH** | `` | `(ram, 0x3d5750, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 360 | `0x3d57a8` | **COPY** | `(unique, 0x10001129, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 361 | `0x3d57a8` | **COPY** | `(unique, 0x10001151, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 362 | `0x3d57b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 363 | `0x3d57b0` | **CBRANCH** | `` | `(ram, 0x3d58a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 364 | `0x3d57bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3d57c4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x3d57c8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x3d57d0` | **COPY** | `(unique, 0x100011f9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 368 | `0x3d57d0` | **COPY** | `(unique, 0x10001261, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 369 | `0x3d57d4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000860, 8)` | Load value from memory address |
| 370 | `0x3d57d4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3d57d4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100011f9, 8), (unique, 0x10001201, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x3d57d4` | **MULTIEQUAL** | `(unique, 0x100004c9, 4)` | `(unique, 0x10001261, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x3d57d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3d57d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3d57d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3d57d4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x3d57d4` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x3d57d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 379 | `0x3d57d8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 380 | `0x3d57dc` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 381 | `0x3d57e0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x100004c9, 4), (const, 0xffffffff, 4)` | Integer addition |
| 382 | `0x3d57e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4090, 4)` | Integer addition |
| 383 | `0x3d57e4` | **INT_SEXT** | `(register, 0x4090, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 384 | `0x3d57e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 385 | `0x3d57ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x3d57ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 387 | `0x3d57f0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10001279, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 388 | `0x3d57f0` | **CAST** | `(unique, 0x10001279, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 389 | `0x3d57f4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 390 | `0x3d57f4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4088, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x3d57f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x3d57f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 393 | `0x3d57fc` | **PIECE** | `(unique, 0x100006ac, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 394 | `0x3d5800` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (register, 0x4090, 4)` | Integer subtraction |
| 395 | `0x3d5800` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 396 | `0x3d5804` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 397 | `0x3d5808` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100006ae, 3)` | Zero-extend integer to a larger bit-width |
| 398 | `0x3d5808` | **PIECE** | `(unique, 0x100006ae, 3)` | `(unique, 0x100006ac, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 399 | `0x3d580c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4000, 8), (const, 0x3f, 8)` | Bitwise AND |
| 400 | `0x3d580c` | **INT_LEFT** | `(register, 0x4088, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 401 | `0x3d5810` | **INT_AND** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 402 | `0x3d5814` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4008, 8), (const, 0x3f, 8)` | Bitwise AND |
| 403 | `0x3d5814` | **INT_RIGHT** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 404 | `0x3d5818` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4090, 4), (const, 0x1f, 4)` | Bitwise AND |
| 405 | `0x3d5818` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 406 | `0x3d5818` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 407 | `0x3d5818` | **INT_SEXT** | `(register, 0x4090, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 408 | `0x3d581c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4088, 4), (const, 0xff, 4)` | Bitwise AND |
| 409 | `0x3d581c` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 410 | `0x3d5820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 411 | `0x3d5820` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3d5824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 413 | `0x3d5824` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3d5828` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 415 | `0x3d5828` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3d5828` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3d5828` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3d5828` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x3d582c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 420 | `0x3d582c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x3d5830` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 422 | `0x3d5830` | **CBRANCH** | `` | `(ram, 0x3d57d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 423 | `0x3d5830` | **COPY** | `(unique, 0x10001201, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 424 | `0x3d5838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x3d583c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x3d5840` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x3d5840` | **COPY** | `(unique, 0x10001161, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 428 | `0x3d5840` | **COPY** | `(unique, 0x100011e9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 429 | `0x3d5844` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 430 | `0x3d5844` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001161, 8), (unique, 0x10001169, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x3d5844` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100011e9, 8), (unique, 0x100011f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x3d5844` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x3d5844` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x3d5844` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x3d5844` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x3d5844` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x3d5844` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x3d5848` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 439 | `0x3d5848` | **CBRANCH** | `` | `(ram, 0x3d5898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 440 | `0x3d5848` | **COPY** | `(unique, 0x100011e1, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 441 | `0x3d584c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 442 | `0x3d5850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 443 | `0x3d5850` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 444 | `0x3d5854` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 445 | `0x3d5858` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 446 | `0x3d585c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000127d, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 447 | `0x3d585c` | **CAST** | `(unique, 0x1000127d, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 448 | `0x3d5860` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 449 | `0x3d5860` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 450 | `0x3d5860` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4088, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 451 | `0x3d5860` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 452 | `0x3d5864` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 453 | `0x3d5864` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 454 | `0x3d5868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8)` | Store value to memory address |
| 455 | `0x3d5868` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x3d586c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x3d586c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 458 | `0x3d586c` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 459 | `0x3d5870` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 460 | `0x3d5870` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x3d5874` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 462 | `0x3d5874` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 463 | `0x3d5878` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 464 | `0x3d5878` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 465 | `0x3d587c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 466 | `0x3d5880` | **INT_RIGHT** | `(register, 0x4088, 8)` | `(register, 0x4080, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 467 | `0x3d5884` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4080, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 468 | `0x3d5884` | **INT_AND** | `(unique, 0x10000685, 4)` | `(unique, 0x100004cd, 4), (const, 0xff, 4)` | Bitwise AND |
| 469 | `0x3d5888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8)` | Store value to memory address |
| 470 | `0x3d5888` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3d588c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 472 | `0x3d588c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x3d5890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 474 | `0x3d5890` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3d5894` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x10000685, 4)` | Store value to memory address |
| 476 | `0x3d5894` | **SUBPIECE** | `(unique, 0x100004cd, 4)` | `(unique, 0x82400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 477 | `0x3d5894` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x3d5894` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x3d5894` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3d5894` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x3d5898` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 482 | `0x3d5898` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100011e1, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x3d5898` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x3d5898` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x3d5898` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x3d5898` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x3d589c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 488 | `0x3d589c` | **CBRANCH** | `` | `(ram, 0x3d5844, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 489 | `0x3d589c` | **COPY** | `(unique, 0x10001169, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 490 | `0x3d589c` | **COPY** | `(unique, 0x100011f1, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 491 | `0x3d58a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 492 | `0x3d58a0` | **CBRANCH** | `` | `(ram, 0x3d5b04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 493 | `0x3d58a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x3d58a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x3d58a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x3d58a0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x3d58b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffaa0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x3d58b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x3d58b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x3d58bc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x3d58c0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x3d58c4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x3d58c4` | **COPY** | `(unique, 0x10001131, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 504 | `0x3d58c4` | **COPY** | `(unique, 0x10001171, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 505 | `0x3d58c4` | **COPY** | `(unique, 0x10001189, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 506 | `0x3d58c8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 507 | `0x3d58c8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10001131, 8), (unique, 0x10001139, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x3d58c8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001171, 8), (unique, 0x10001179, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x3d58c8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10001189, 8), (unique, 0x10001191, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x3d58c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4f200, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x3d58c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x3d58c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x3d58c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x3d58c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x3d58c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x3d58c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x3d58c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x3d58c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x3d58c8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x3d58c8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x3d58cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 522 | `0x3d58cc` | **CBRANCH** | `` | `(ram, 0x3d5afc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 523 | `0x3d58cc` | **COPY** | `(unique, 0x10001159, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 524 | `0x3d58cc` | **COPY** | `(unique, 0x10001181, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 525 | `0x3d58d0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 526 | `0x3d58d0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x3d58d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 528 | `0x3d58d8` | **CBRANCH** | `` | `(ram, 0x3d5978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 529 | `0x3d58dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 530 | `0x3d58e0` | **CBRANCH** | `` | `(ram, 0x3d59c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 531 | `0x3d58e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 532 | `0x3d58e4` | **CBRANCH** | `` | `(ram, 0x3d5a60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 533 | `0x3d58e8` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 534 | `0x3d58ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 535 | `0x3d58ec` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 536 | `0x3d58f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 537 | `0x3d58f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer addition |
| 538 | `0x3d58f8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100012d9, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 539 | `0x3d58f8` | **CAST** | `(unique, 0x100012d9, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 540 | `0x3d58fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 541 | `0x3d5900` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 542 | `0x3d5900` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 543 | `0x3d5900` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4088, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 544 | `0x3d5900` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 545 | `0x3d5904` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 546 | `0x3d5904` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 547 | `0x3d5908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8)` | Store value to memory address |
| 548 | `0x3d5908` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x3d590c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x3d590c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 551 | `0x3d590c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 552 | `0x3d5910` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 553 | `0x3d5910` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x3d5914` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 555 | `0x3d5914` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4000, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 556 | `0x3d5918` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 557 | `0x3d5918` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 558 | `0x3d591c` | **INT_RIGHT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 559 | `0x3d5920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4080, 8)` | Store value to memory address |
| 560 | `0x3d5920` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3d5924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 562 | `0x3d5924` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x3d5928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 564 | `0x3d5928` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3d592c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012dd, 8), (register, 0x4080, 4)` | Store value to memory address |
| 566 | `0x3d592c` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 567 | `0x3d592c` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x3d592c` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x3d592c` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x3d592c` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x3d592c` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3d592c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x3d592c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3d592c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x3d592c` | **CAST** | `(unique, 0x100012dd, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 576 | `0x3d5930` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 577 | `0x3d5934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 578 | `0x3d5934` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 579 | `0x3d5938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 580 | `0x3d593c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer addition |
| 581 | `0x3d5940` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100012e5, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 582 | `0x3d5940` | **CAST** | `(unique, 0x100012e5, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 583 | `0x3d5944` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 584 | `0x3d5948` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 585 | `0x3d5948` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 586 | `0x3d5948` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4088, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 587 | `0x3d5948` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 588 | `0x3d594c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 589 | `0x3d594c` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 590 | `0x3d5950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8)` | Store value to memory address |
| 591 | `0x3d5950` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x3d5954` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x3d5954` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 594 | `0x3d5954` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 595 | `0x3d5958` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 596 | `0x3d5958` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x3d595c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 598 | `0x3d595c` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4000, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 599 | `0x3d5960` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 600 | `0x3d5960` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 601 | `0x3d5964` | **INT_RIGHT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 602 | `0x3d5968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4080, 8)` | Store value to memory address |
| 603 | `0x3d5968` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x3d596c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 605 | `0x3d596c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x3d5970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 607 | `0x3d5970` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x3d5974` | **BRANCH** | `` | `(ram, 0x3d5a10, 1)` | Unconditional jump to target address |
| 609 | `0x3d5978` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 610 | `0x3d597c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 611 | `0x3d597c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 612 | `0x3d5980` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 613 | `0x3d5984` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer addition |
| 614 | `0x3d5988` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10001291, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 615 | `0x3d5988` | **CAST** | `(unique, 0x10001291, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 616 | `0x3d598c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 617 | `0x3d598c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 618 | `0x3d598c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4088, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 619 | `0x3d598c` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 620 | `0x3d5990` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 621 | `0x3d5990` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 622 | `0x3d5994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8)` | Store value to memory address |
| 623 | `0x3d5994` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x3d5998` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x3d5998` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 626 | `0x3d5998` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 627 | `0x3d599c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 628 | `0x3d599c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x3d59a0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 630 | `0x3d59a0` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 631 | `0x3d59a4` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 632 | `0x3d59a4` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 633 | `0x3d59a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 634 | `0x3d59ac` | **INT_RIGHT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 635 | `0x3d59b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4080, 8)` | Store value to memory address |
| 636 | `0x3d59b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x3d59b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 638 | `0x3d59b4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x3d59b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 640 | `0x3d59b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x3d59bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001295, 8), (register, 0x4080, 4)` | Store value to memory address |
| 642 | `0x3d59bc` | **INT_ADD** | `(unique, 0x100012a5, 8)` | `(unique, 0x1000129d, 8), (const, 0x4, 8)` | Integer addition |
| 643 | `0x3d59bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4080, 4)` | Store value to memory address |
| 644 | `0x3d59bc` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 645 | `0x3d59bc` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x3d59bc` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x3d59bc` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (const, 0xd71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x3d59bc` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x3d59bc` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0xd71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x3d59bc` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x3d59bc` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (const, 0xd71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x3d59bc` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x3d59bc` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (const, 0xd71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x3d59bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x3d59bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xd71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x3d59bc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x3d59bc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xd71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x3d59bc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x3d59bc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xd71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x3d59bc` | **CAST** | `(unique, 0x10001295, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 661 | `0x3d59bc` | **CAST** | `(unique, 0x1000129d, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 662 | `0x3d59bc` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100012a5, 8)` | Type cast without changing bit representation |
| 663 | `0x3d59c4` | **BRANCH** | `` | `(ram, 0x3d5af4, 1)` | Unconditional jump to target address |
| 664 | `0x3d59c8` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 665 | `0x3d59cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 666 | `0x3d59cc` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 667 | `0x3d59d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 668 | `0x3d59d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer addition |
| 669 | `0x3d59d8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100012ad, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 670 | `0x3d59d8` | **CAST** | `(unique, 0x100012ad, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 671 | `0x3d59dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 672 | `0x3d59e0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 673 | `0x3d59e0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 674 | `0x3d59e0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4088, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 675 | `0x3d59e0` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 676 | `0x3d59e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 677 | `0x3d59e4` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 678 | `0x3d59e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8)` | Store value to memory address |
| 679 | `0x3d59e8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x3d59ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x3d59ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 682 | `0x3d59ec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 683 | `0x3d59f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 684 | `0x3d59f0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x3d59f4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 686 | `0x3d59f4` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4000, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 687 | `0x3d59f8` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 688 | `0x3d59f8` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 689 | `0x3d59fc` | **INT_RIGHT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 690 | `0x3d5a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4080, 8)` | Store value to memory address |
| 691 | `0x3d5a00` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x3d5a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 693 | `0x3d5a04` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x3d5a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 695 | `0x3d5a08` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x3d5a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012b1, 8), (register, 0x4080, 4)` | Store value to memory address |
| 697 | `0x3d5a0c` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 698 | `0x3d5a0c` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (const, 0xd38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x3d5a0c` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (const, 0xd38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x3d5a0c` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0xd38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x3d5a0c` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (const, 0xd38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x3d5a0c` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (const, 0xd38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x3d5a0c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xd38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x3d5a0c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xd38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x3d5a0c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xd38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x3d5a0c` | **CAST** | `(unique, 0x100012b1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 707 | `0x3d5a10` | **INT_ADD** | `(unique, 0x100012f1, 8)` | `(unique, 0x100012e9, 8), (const, 0x4, 8)` | Integer addition |
| 708 | `0x3d5a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4080, 4)` | Store value to memory address |
| 709 | `0x3d5a10` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 710 | `0x3d5a10` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x3d5a10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x3d5a10` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x3d5a10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x3d5a10` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x3d5a10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x3d5a10` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x3d5a10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x3d5a10` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x3d5a10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x3d5a10` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x3d5a10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x3d5a10` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x3d5a10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x3d5a10` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x3d5a10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x3d5a10` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x3d5a10` | **CAST** | `(unique, 0x100012e9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 728 | `0x3d5a10` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100012f1, 8)` | Type cast without changing bit representation |
| 729 | `0x3d5a14` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 730 | `0x3d5a18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 731 | `0x3d5a18` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 732 | `0x3d5a1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 733 | `0x3d5a20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer addition |
| 734 | `0x3d5a24` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100012f9, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 735 | `0x3d5a24` | **CAST** | `(unique, 0x100012f9, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 736 | `0x3d5a28` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 737 | `0x3d5a28` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 738 | `0x3d5a28` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4088, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 739 | `0x3d5a28` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 740 | `0x3d5a2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 741 | `0x3d5a2c` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 742 | `0x3d5a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8)` | Store value to memory address |
| 743 | `0x3d5a30` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x3d5a34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 745 | `0x3d5a34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 746 | `0x3d5a34` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 747 | `0x3d5a38` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 748 | `0x3d5a38` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x3d5a3c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 750 | `0x3d5a3c` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 751 | `0x3d5a40` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 752 | `0x3d5a40` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 753 | `0x3d5a44` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 754 | `0x3d5a48` | **INT_RIGHT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 755 | `0x3d5a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4080, 8)` | Store value to memory address |
| 756 | `0x3d5a4c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x3d5a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 758 | `0x3d5a50` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x3d5a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 760 | `0x3d5a54` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x3d5a5c` | **BRANCH** | `` | `(ram, 0x3d5af4, 1)` | Unconditional jump to target address |
| 762 | `0x3d5a60` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 763 | `0x3d5a64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 764 | `0x3d5a64` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 765 | `0x3d5a68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 766 | `0x3d5a6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer addition |
| 767 | `0x3d5a70` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100012b9, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 768 | `0x3d5a70` | **CAST** | `(unique, 0x100012b9, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 769 | `0x3d5a74` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 770 | `0x3d5a78` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 771 | `0x3d5a78` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 772 | `0x3d5a78` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4088, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 773 | `0x3d5a78` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 774 | `0x3d5a7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 775 | `0x3d5a7c` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 776 | `0x3d5a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8)` | Store value to memory address |
| 777 | `0x3d5a80` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x3d5a84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 779 | `0x3d5a84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 780 | `0x3d5a84` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 781 | `0x3d5a88` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 782 | `0x3d5a88` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 783 | `0x3d5a8c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 784 | `0x3d5a8c` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4000, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 785 | `0x3d5a90` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 786 | `0x3d5a90` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 787 | `0x3d5a94` | **INT_RIGHT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 788 | `0x3d5a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4080, 8)` | Store value to memory address |
| 789 | `0x3d5a98` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x3d5a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 791 | `0x3d5a9c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x3d5aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 793 | `0x3d5aa0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x3d5aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012bd, 8), (register, 0x4080, 4)` | Store value to memory address |
| 795 | `0x3d5aa4` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 796 | `0x3d5aa4` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x3d5aa4` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x3d5aa4` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x3d5aa4` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x3d5aa4` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x3d5aa4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x3d5aa4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x3d5aa4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x3d5aa4` | **CAST** | `(unique, 0x100012bd, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 805 | `0x3d5aa8` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 806 | `0x3d5aac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 807 | `0x3d5aac` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 808 | `0x3d5ab0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 809 | `0x3d5ab4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer addition |
| 810 | `0x3d5ab8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100012c5, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 811 | `0x3d5ab8` | **CAST** | `(unique, 0x100012c5, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 812 | `0x3d5abc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 813 | `0x3d5abc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 814 | `0x3d5abc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4088, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 815 | `0x3d5abc` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 816 | `0x3d5ac0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 817 | `0x3d5ac0` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 818 | `0x3d5ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8)` | Store value to memory address |
| 819 | `0x3d5ac4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xce0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x3d5ac8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 821 | `0x3d5ac8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 822 | `0x3d5ac8` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 823 | `0x3d5acc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 824 | `0x3d5acc` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 825 | `0x3d5ad0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 826 | `0x3d5ad0` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 827 | `0x3d5ad4` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 828 | `0x3d5ad4` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 829 | `0x3d5ad8` | **INT_RIGHT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 830 | `0x3d5adc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 831 | `0x3d5ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4080, 8)` | Store value to memory address |
| 832 | `0x3d5ae0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x3d5ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 834 | `0x3d5ae4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x3d5aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 836 | `0x3d5aec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x3d5af0` | **INT_ADD** | `(unique, 0x100012d1, 8)` | `(unique, 0x100012c9, 8), (const, 0x4, 8)` | Integer addition |
| 838 | `0x3d5af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4080, 4)` | Store value to memory address |
| 839 | `0x3d5af0` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 840 | `0x3d5af0` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (const, 0xd03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x3d5af0` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0xd03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x3d5af0` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (const, 0xd03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x3d5af0` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (const, 0xd03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x3d5af0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xd03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x3d5af0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xd03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x3d5af0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xd03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x3d5af0` | **CAST** | `(unique, 0x100012c9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 848 | `0x3d5af0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100012d1, 8)` | Type cast without changing bit representation |
| 849 | `0x3d5af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000130d, 8), (register, 0x4080, 4)` | Store value to memory address |
| 850 | `0x3d5af4` | **INT_ADD** | `(unique, 0x10001305, 8)` | `(unique, 0x100012fd, 8), (const, 0xc, 8)` | Integer addition |
| 851 | `0x3d5af4` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 852 | `0x3d5af4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x3d5af4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x3d5af4` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x3d5af4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x3d5af4` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x3d5af4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x3d5af4` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x3d5af4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x3d5af4` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x3d5af4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x3d5af4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x3d5af4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x3d5af4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x3d5af4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x3d5af4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x3d5af4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x3d5af4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x3d5af4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 870 | `0x3d5af4` | **CAST** | `(unique, 0x100012fd, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 871 | `0x3d5af4` | **CAST** | `(register, 0x4078, 8)` | `(unique, 0x10001305, 8)` | Type cast without changing bit representation |
| 872 | `0x3d5af4` | **CAST** | `(unique, 0x1000130d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 873 | `0x3d5afc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 874 | `0x3d5afc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001159, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x3d5afc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10001181, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x3d5afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x3d5afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x3d5afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x3d5afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x3d5afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x3d5afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x3d5afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x3d5afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x3d5afc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x3d5b00` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 886 | `0x3d5b00` | **CBRANCH** | `` | `(ram, 0x3d58c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 887 | `0x3d5b00` | **COPY** | `(unique, 0x10001139, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 888 | `0x3d5b00` | **COPY** | `(unique, 0x10001179, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 889 | `0x3d5b00` | **COPY** | `(unique, 0x10001191, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 890 | `0x3d5b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x3d5b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x3d5b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x3d5b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x3d5b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x3d5b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x3d5b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x3d5b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x3d5b04` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x3d5b14` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 900 | `0x3d5b1c` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x3d5b1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008f0, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 902 | `0x3d5b24` | **PTRADD** | `(unique, 0x10000900, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 903 | `0x3d5b24` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(unique, 0x10000900, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x3d5b24` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000908, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 905 | `0x3d5b2c` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x3d5b2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000918, 8), (const, 0x2, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 907 | `0x3d5b30` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x3d5b34` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9420, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x3d5b40` | **PTRADD** | `(unique, 0x10000938, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x3d5b40` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(unique, 0x10000938, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x3d5b40` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000940, 8), (const, 0x2, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 912 | `0x3d5b48` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x93f8, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x3d5b50` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 914 | `0x3d5b60` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9400, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x3d5b64` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x3d5b6c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 917 | `0x3d5b78` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x3d5b78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000988, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 919 | `0x3d5b7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 920 | `0x3d5b80` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 921 | `0x3d5b88` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x3d5b88` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000998, 8), (const, 0x2, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 923 | `0x3d5b90` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x3d5b90` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x3d5b90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x3d5b90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x3d5b90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x3d5b90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x3d5b90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x3d5b90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x3d5b90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x3d5b90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x3d5b90` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x3d5b94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 935 | `0x3d5b94` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 936 | `0x3d5b9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (stack, 0xfffffffffffffa10, 8)` | Load value from memory address |
| 937 | `0x3d5b9c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 938 | `0x3d5ba8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 939 | `0x3d5ba8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 940 | `0x3d5bb4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 941 | `0x3d5bb8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x40b0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 942 | `0x3d5bc8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001315, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 943 | `0x3d5bc8` | **CBRANCH** | `` | `(ram, 0x3d5e6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 944 | `0x3d5bc8` | **CAST** | `(unique, 0x10001315, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 945 | `0x3d5bd0` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 946 | `0x3d5bd4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 947 | `0x3d5bd4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 948 | `0x3d5bd8` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 949 | `0x3d5bdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffaa0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x3d5be0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x3d5be4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 952 | `0x3d5be8` | **COPY** | `(unique, 0x10001229, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 953 | `0x3d5bec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100009b8, 8)` | Load value from memory address |
| 954 | `0x3d5bec` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x3d5bec` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x3d5bec` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x3d5bec` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10001229, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x3d5bec` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x3d5bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x3d5bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x3d5bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x3d5bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x3d5bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x3d5bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x3d5bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x3d5bec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x3d5bec` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x3d5bec` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x3d5bf4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001319, 4)` | Signed integer less-than (<) |
| 970 | `0x3d5bf4` | **CBRANCH** | `` | `(ram, 0x3d5e4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 971 | `0x3d5bf4` | **COPY** | `(unique, 0x10001211, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 972 | `0x3d5bf4` | **COPY** | `(unique, 0x10001221, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 973 | `0x3d5bf4` | **COPY** | `(unique, 0x10001239, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 974 | `0x3d5bf4` | **CAST** | `(unique, 0x10001319, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 975 | `0x3d5c04` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 976 | `0x3d5c04` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000131d, 4)` | Sign-extend integer to a larger bit-width |
| 977 | `0x3d5c04` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10001209, 8), (unique, 0x10001211, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x3d5c04` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x3d5c04` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10001219, 8), (unique, 0x10001221, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x3d5c04` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x10001231, 8), (unique, 0x10001239, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x3d5c04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x3d5c04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x3d5c04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x3d5c04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x3d5c04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x3d5c04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x3d5c04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x3d5c04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x3d5c04` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x3d5c04` | **PTRADD** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 991 | `0x3d5c04` | **CAST** | `(unique, 0x1000131d, 4)` | `(unique, 0x4cb00, 4)` | Type cast without changing bit representation |
| 992 | `0x3d5c08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cb00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 993 | `0x3d5c08` | **CBRANCH** | `` | `(ram, 0x3d5cfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 994 | `0x3d5c0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 995 | `0x3d5c10` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 996 | `0x3d5c10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x3d5c14` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100009d8, 8)` | Load value from memory address |
| 998 | `0x3d5c14` | **PTRSUB** | `(unique, 0x100009d8, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x3d5c18` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1000 | `0x3d5c18` | **CBRANCH** | `` | `(ram, 0x3d5d10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1001 | `0x3d5c18` | **INT_SEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1002 | `0x3d5c18` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1003 | `0x3d5c18` | **INT_SEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1004 | `0x3d5c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x3d5c28` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 1006 | `0x3d5c28` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x3d5c28` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x3d5c28` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x3d5c28` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x3d5c28` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x3d5c28` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x3d5c28` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x3d5c28` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x3d5c28` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x3d5c34` | **PTRSUB** | `(stack, 0xfffffffffffffeb8, 8)` | `(const, 0x0, 8), (const, 0x99b360, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x3d5c40` | **PTRSUB** | `(stack, 0xfffffffffffffec8, 8)` | `(const, 0x0, 8), (const, 0x99b4e0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x3d5c4c` | **PTRSUB** | `(stack, 0xfffffffffffffee8, 8)` | `(const, 0x0, 8), (const, 0x99bae0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x3d5c50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1019 | `0x3d5c50` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1020 | `0x3d5c54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1021 | `0x3d5c58` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer multiplication |
| 1022 | `0x3d5c58` | **INT_ADD** | `(unique, 0x10001365, 8)` | `(unique, 0x1000135d, 8), (unique, 0xda00, 8)` | Integer addition |
| 1023 | `0x3d5c58` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1024 | `0x3d5c58` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 1025 | `0x3d5c58` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 1026 | `0x3d5c58` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 1027 | `0x3d5c58` | **CAST** | `(unique, 0x1000135d, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1028 | `0x3d5c58` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001365, 8)` | Type cast without changing bit representation |
| 1029 | `0x3d5c5c` | **INT_ADD** | `(unique, 0x10001375, 8)` | `(unique, 0x1000136d, 8), (const, 0xc, 8)` | Integer addition |
| 1030 | `0x3d5c5c` | **CAST** | `(unique, 0x1000136d, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1031 | `0x3d5c5c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001375, 8)` | Type cast without changing bit representation |
| 1032 | `0x3d5c60` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40a0, 4)` | Integer addition |
| 1033 | `0x3d5c64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1034 | `0x3d5c68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x3d5c68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1036 | `0x3d5c6c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000137d, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 1037 | `0x3d5c6c` | **CAST** | `(unique, 0x1000137d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1038 | `0x3d5c70` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 1039 | `0x3d5c70` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1040 | `0x3d5c74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1041 | `0x3d5c74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1042 | `0x3d5c78` | **PIECE** | `(unique, 0x100006b1, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1043 | `0x3d5c7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1044 | `0x3d5c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 1045 | `0x3d5c80` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x3d5c84` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100006b3, 3)` | Zero-extend integer to a larger bit-width |
| 1047 | `0x3d5c84` | **PIECE** | `(unique, 0x100006b3, 3)` | `(unique, 0x100006b1, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1048 | `0x3d5c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1049 | `0x3d5c88` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x3d5c94` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1051 | `0x3d5c94` | **INT_LEFT** | `(register, 0x4040, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1052 | `0x3d5c98` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (register, 0x40a0, 4)` | Integer subtraction |
| 1053 | `0x3d5c98` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 1054 | `0x3d5c9c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 1055 | `0x3d5c9c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10001381, 8)` | Load value from memory address |
| 1056 | `0x3d5c9c` | **PTRSUB** | `(unique, 0x100009f8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x3d5c9c` | **INT_MULT** | `(unique, 0x10000ee1, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 1058 | `0x3d5c9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009f8, 8), (unique, 0x10000ee1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1059 | `0x3d5c9c` | **CAST** | `(unique, 0x10001381, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 1060 | `0x3d5ca0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 1061 | `0x3d5ca4` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4058, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1062 | `0x3d5ca4` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 1063 | `0x3d5ca8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1064 | `0x3d5cb0` | **INT_ADD** | `(unique, 0x10001389, 8)` | `(register, 0x4060, 8), (unique, 0x1000068d, 8)` | Integer addition |
| 1065 | `0x3d5cb0` | **INT_MULT** | `(unique, 0x1000068d, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer multiplication |
| 1066 | `0x3d5cb0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001389, 8)` | Type cast without changing bit representation |
| 1067 | `0x3d5cbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1068 | `0x3d5cbc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1069 | `0x3d5cc8` | **PTRADD** | `(unique, 0x10001391, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 1070 | `0x3d5cc8` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10001391, 8)` | Type cast without changing bit representation |
| 1071 | `0x3d5cd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1072 | `0x3d5cd0` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x3d5cd0` | **PTRADD** | `(unique, 0x10000ef1, 8)` | `(unique, 0x10000a20, 8), (register, 0x4048, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 1074 | `0x3d5cd0` | **PTRSUB** | `(unique, 0x10000ef9, 8)` | `(unique, 0x10000ef1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x3d5cd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ef9, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1076 | `0x3d5cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f09, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1077 | `0x3d5cd4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x3d5cd4` | **PTRSUB** | `(unique, 0x10000a30, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x3d5cd4` | **PTRSUB** | `(unique, 0x10000f09, 8)` | `(unique, 0x10000a30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x3d5cd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1081 | `0x3d5cd8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1082 | `0x3d5cd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1083 | `0x3d5ce0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1084 | `0x3d5ce0` | **PTRSUB** | `(unique, 0x10000a50, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x3d5ce0` | **PTRADD** | `(unique, 0x10000f11, 8)` | `(unique, 0x10000a50, 8), (register, 0x4048, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 1086 | `0x3d5ce0` | **PTRSUB** | `(unique, 0x10000f19, 8)` | `(unique, 0x10000f11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x3d5ce0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f19, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1088 | `0x3d5ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a68, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1089 | `0x3d5ce4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x3d5ce4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 1091 | `0x3d5ce4` | **PTRSUB** | `(unique, 0x10000a68, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x3d5ce8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1093 | `0x3d5ce8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1094 | `0x3d5ce8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1095 | `0x3d5cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1096 | `0x3d5cf0` | **PTRSUB** | `(unique, 0x10000a88, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x3d5cf0` | **PTRADD** | `(unique, 0x10000f29, 8)` | `(unique, 0x10000a88, 8), (register, 0x4040, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 1098 | `0x3d5cf0` | **PTRSUB** | `(unique, 0x10000f31, 8)` | `(unique, 0x10000f29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x3d5cf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f31, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1100 | `0x3d5cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a98, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1101 | `0x3d5cf4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x3d5cf4` | **PTRSUB** | `(unique, 0x10000a98, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x3d5cf8` | **BRANCH** | `` | `(ram, 0x3d5e28, 1)` | Unconditional jump to target address |
| 1104 | `0x3d5cfc` | **PTRADD** | `(unique, 0x10001321, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 1105 | `0x3d5cfc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001321, 8)` | Type cast without changing bit representation |
| 1106 | `0x3d5d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa8, 8), (const, 0x0, 8)` | Store value to memory address |
| 1107 | `0x3d5d00` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x3d5d00` | **PTRSUB** | `(unique, 0x10000aa8, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x3d5d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab8, 8), (const, 0x0, 8)` | Store value to memory address |
| 1110 | `0x3d5d04` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x3d5d04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 1112 | `0x3d5d04` | **PTRSUB** | `(unique, 0x10000ab8, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x3d5d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f41, 8), (const, 0x0, 8)` | Store value to memory address |
| 1114 | `0x3d5d08` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x3d5d08` | **PTRSUB** | `(unique, 0x10000ac0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x3d5d08` | **PTRSUB** | `(unique, 0x10000f41, 8)` | `(unique, 0x10000ac0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x3d5d0c` | **BRANCH** | `` | `(ram, 0x3d5e28, 1)` | Unconditional jump to target address |
| 1118 | `0x3d5d14` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer multiplication |
| 1119 | `0x3d5d14` | **INT_ADD** | `(unique, 0x10001331, 8)` | `(unique, 0x10001329, 8), (unique, 0xda00, 8)` | Integer addition |
| 1120 | `0x3d5d14` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1121 | `0x3d5d14` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 1122 | `0x3d5d14` | **CAST** | `(unique, 0x10001329, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1123 | `0x3d5d14` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001331, 8)` | Type cast without changing bit representation |
| 1124 | `0x3d5d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1125 | `0x3d5d18` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1126 | `0x3d5d1c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1127 | `0x3d5d20` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 1128 | `0x3d5d2c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40a0, 4)` | Integer addition |
| 1129 | `0x3d5d30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 1130 | `0x3d5d34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1131 | `0x3d5d34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1132 | `0x3d5d38` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1133 | `0x3d5d38` | **PTRSUB** | `(unique, 0x10000ae0, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x3d5d38` | **PTRADD** | `(unique, 0x10000f49, 8)` | `(unique, 0x10000ae0, 8), (register, 0x4048, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 1135 | `0x3d5d38` | **PTRSUB** | `(unique, 0x10000f51, 8)` | `(unique, 0x10000f49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x3d5d38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f51, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1137 | `0x3d5d3c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10001339, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 1138 | `0x3d5d3c` | **CAST** | `(unique, 0x10001339, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1139 | `0x3d5d40` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 1140 | `0x3d5d40` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1141 | `0x3d5d44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1142 | `0x3d5d44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1143 | `0x3d5d48` | **PIECE** | `(unique, 0x100006b6, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1144 | `0x3d5d50` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (register, 0x40a0, 4)` | Integer subtraction |
| 1145 | `0x3d5d50` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 1146 | `0x3d5d54` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100006b8, 3)` | Zero-extend integer to a larger bit-width |
| 1147 | `0x3d5d54` | **PIECE** | `(unique, 0x100006b8, 3)` | `(unique, 0x100006b6, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1148 | `0x3d5d58` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1149 | `0x3d5d58` | **INT_LEFT** | `(register, 0x4050, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1150 | `0x3d5d5c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 1151 | `0x3d5d60` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1152 | `0x3d5d60` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 1153 | `0x3d5d64` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x40b0, 4)` | Integer addition |
| 1154 | `0x3d5d64` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1155 | `0x3d5d68` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 1156 | `0x3d5d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 1157 | `0x3d5d6c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x3d5d70` | **PTRADD** | `(unique, 0x1000133d, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 1159 | `0x3d5d70` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000133d, 8)` | Type cast without changing bit representation |
| 1160 | `0x3d5d74` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1161 | `0x3d5d78` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 1162 | `0x3d5d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1163 | `0x3d5d7c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x3d5d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f61, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1165 | `0x3d5d80` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x3d5d80` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x3d5d80` | **PTRSUB** | `(unique, 0x10000f61, 8)` | `(unique, 0x10000af8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x3d5d84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1169 | `0x3d5d84` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1170 | `0x3d5d88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1171 | `0x3d5d8c` | **INT_ADD** | `(unique, 0x1000134d, 8)` | `(unique, 0x10001345, 8), (const, 0xc, 8)` | Integer addition |
| 1172 | `0x3d5d8c` | **CAST** | `(unique, 0x10001345, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1173 | `0x3d5d8c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000134d, 8)` | Type cast without changing bit representation |
| 1174 | `0x3d5d90` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40a0, 4)` | Integer addition |
| 1175 | `0x3d5d94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1176 | `0x3d5d98` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1177 | `0x3d5d98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1178 | `0x3d5d9c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10001355, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 1179 | `0x3d5d9c` | **CAST** | `(unique, 0x10001355, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1180 | `0x3d5da0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 1181 | `0x3d5da0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1182 | `0x3d5da4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1183 | `0x3d5da4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1184 | `0x3d5da8` | **PIECE** | `(unique, 0x100006bb, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1185 | `0x3d5dac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1186 | `0x3d5db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 1187 | `0x3d5db0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x3d5db4` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100006bd, 3)` | Zero-extend integer to a larger bit-width |
| 1189 | `0x3d5db4` | **PIECE** | `(unique, 0x100006bd, 3)` | `(unique, 0x100006bb, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1190 | `0x3d5db8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1191 | `0x3d5db8` | **INT_LEFT** | `(register, 0x4048, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1192 | `0x3d5dbc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 1193 | `0x3d5dc0` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1194 | `0x3d5dc0` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 1195 | `0x3d5dc4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x40b0, 4)` | Integer addition |
| 1196 | `0x3d5dc4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1197 | `0x3d5dc8` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 1198 | `0x3d5dcc` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 1199 | `0x3d5dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1200 | `0x3d5dd0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x3d5dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b08, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1202 | `0x3d5dd4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x3d5dd4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 1204 | `0x3d5dd4` | **PTRSUB** | `(unique, 0x10000b08, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x3d5dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1206 | `0x3d5dd8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1207 | `0x3d5ddc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1208 | `0x3d5de0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40a0, 4)` | Integer addition |
| 1209 | `0x3d5de4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1210 | `0x3d5de8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1211 | `0x3d5de8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1212 | `0x3d5dec` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10001359, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 1213 | `0x3d5dec` | **CAST** | `(unique, 0x10001359, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1214 | `0x3d5df0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 1215 | `0x3d5df0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1216 | `0x3d5df4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1217 | `0x3d5df4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1218 | `0x3d5df8` | **PIECE** | `(unique, 0x100006c0, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1219 | `0x3d5dfc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1220 | `0x3d5e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 1221 | `0x3d5e00` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x3d5e04` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100006c2, 3)` | Zero-extend integer to a larger bit-width |
| 1223 | `0x3d5e04` | **PIECE** | `(unique, 0x100006c2, 3)` | `(unique, 0x100006c0, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1224 | `0x3d5e08` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1225 | `0x3d5e08` | **INT_LEFT** | `(register, 0x4048, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1226 | `0x3d5e0c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 1227 | `0x3d5e10` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1228 | `0x3d5e10` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 1229 | `0x3d5e14` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x40b0, 4)` | Integer addition |
| 1230 | `0x3d5e14` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1231 | `0x3d5e18` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 1232 | `0x3d5e1c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 1233 | `0x3d5e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1234 | `0x3d5e20` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x3d5e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b10, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1236 | `0x3d5e24` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x3d5e24` | **PTRSUB** | `(unique, 0x10000b10, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x3d5e28` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 1239 | `0x3d5e28` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x3d5e28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x3d5e28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x3d5e28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x3d5e28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x3d5e28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x3d5e28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x3d5e28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x3d5e28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x3d5e28` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x3d5e2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 1250 | `0x3d5e30` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1251 | `0x3d5e30` | **CBRANCH** | `` | `(ram, 0x3d5c04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1252 | `0x3d5e30` | **COPY** | `(unique, 0x10001209, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 1253 | `0x3d5e30` | **COPY** | `(unique, 0x10001219, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1254 | `0x3d5e30` | **COPY** | `(unique, 0x10001231, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 1255 | `0x3d5e48` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1256 | `0x3d5e4c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x3d5e4c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x3d5e4c` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1259 | `0x3d5e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x3d5e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x3d5e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x3d5e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x3d5e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x3d5e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x3d5e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x3d5e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x3d5e4c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x3d5e50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 1269 | `0x3d5e54` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1270 | `0x3d5e54` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1271 | `0x3d5e54` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1272 | `0x3d5e58` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 1273 | `0x3d5e58` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4098, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1274 | `0x3d5e5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 1275 | `0x3d5e60` | **PTRSUB** | `(unique, 0x10000b30, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x3d5e60` | **PTRADD** | `(unique, 0x10001399, 8)` | `(unique, 0x10000b30, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1277 | `0x3d5e60` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001399, 8)` | Type cast without changing bit representation |
| 1278 | `0x3d5e64` | **CBRANCH** | `` | `(ram, 0x3d5bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1279 | `0x3d5e6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffaa0, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x3d5e70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x3d5e74` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x3d5e74` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x3d5e74` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x3d5e74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x3d5e74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x3d5e74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x3d5e74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x3d5e74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x3d5e74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x3d5e74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x3d5e74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x3d5e74` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x3d5e7c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x100013a1, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 1294 | `0x3d5e7c` | **CBRANCH** | `` | `(ram, 0x3d6184, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1295 | `0x3d5e7c` | **CAST** | `(unique, 0x100013a1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1296 | `0x3d5e88` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1297 | `0x3d5e90` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 1298 | `0x3d5e98` | **INT_MULT** | `(unique, 0x10000b70, 8)` | `(unique, 0x10000b88, 8), (const, 0x8, 8)` | Integer multiplication |
| 1299 | `0x3d5e98` | **INT_MULT** | `(unique, 0x10000b78, 8)` | `(unique, 0x10000b90, 8), (const, 0x8, 8)` | Integer multiplication |
| 1300 | `0x3d5e98` | **INT_MULT** | `(unique, 0x10000b80, 8)` | `(unique, 0x10000b98, 8), (const, 0x8, 8)` | Integer multiplication |
| 1301 | `0x3d5e98` | **INT_SEXT** | `(unique, 0x10000b88, 8)` | `(unique, 0x10001441, 4)` | Sign-extend integer to a larger bit-width |
| 1302 | `0x3d5e98` | **INT_SEXT** | `(unique, 0x10000b90, 8)` | `(unique, 0x100013b9, 4)` | Sign-extend integer to a larger bit-width |
| 1303 | `0x3d5e98` | **INT_SEXT** | `(unique, 0x10000b98, 8)` | `(unique, 0x100013e1, 4)` | Sign-extend integer to a larger bit-width |
| 1304 | `0x3d5e98` | **CAST** | `(unique, 0x100013b9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1305 | `0x3d5e98` | **CAST** | `(unique, 0x100013e1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1306 | `0x3d5e98` | **CAST** | `(unique, 0x10001441, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1307 | `0x3d5ea0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100013a5, 4)` | Sign-extend integer to a larger bit-width |
| 1308 | `0x3d5ea0` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8)` | Integer subtraction |
| 1309 | `0x3d5ea0` | **CAST** | `(unique, 0x100013a5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1310 | `0x3d5ea4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 1311 | `0x3d5eac` | **INT_ADD** | `(unique, 0x100013b1, 8)` | `(unique, 0x100013a9, 8), (unique, 0x10000b50, 8)` | Integer addition |
| 1312 | `0x3d5eac` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1313 | `0x3d5eac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 1314 | `0x3d5eac` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x3d5eac` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x3d5eac` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x3d5eac` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x3d5eac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x3d5eac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x3d5eac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x3d5eac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x3d5eac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x3d5eac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x3d5eac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x3d5eac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x3d5eac` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x3d5eac` | **INT_ADD** | `(unique, 0x10000b50, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Integer addition |
| 1328 | `0x3d5eac` | **CAST** | `(unique, 0x100013a9, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 1329 | `0x3d5eac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100013b1, 8)` | Type cast without changing bit representation |
| 1330 | `0x3d5eb0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ba0, 8)` | Load value from memory address |
| 1331 | `0x3d5eb0` | **PTRSUB** | `(unique, 0x10000ba0, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x3d5eb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1333 | `0x3d5eb4` | **CBRANCH** | `` | `(ram, 0x3d5ff4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1334 | `0x3d5eb8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1335 | `0x3d5ebc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1336 | `0x3d5ebc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x3d5ec0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000bb8, 8)` | Load value from memory address |
| 1338 | `0x3d5ec0` | **PTRSUB** | `(unique, 0x10000bb8, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x3d5ec4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1340 | `0x3d5ec4` | **CBRANCH** | `` | `(ram, 0x3d6014, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1341 | `0x3d5ec4` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1342 | `0x3d5ec4` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1343 | `0x3d5ec4` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1344 | `0x3d5ec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x3d5ed8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 1346 | `0x3d5ed8` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x3d5ed8` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x3d5ed8` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x3d5ed8` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x3d5ed8` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x3d5ed8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x3d5ed8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x3d5ed8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x3d5ed8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x3d5ee4` | **PTRSUB** | `(stack, 0xfffffffffffffeb8, 8)` | `(const, 0x0, 8), (const, 0x99b360, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x3d5ef0` | **PTRSUB** | `(stack, 0xfffffffffffffec8, 8)` | `(const, 0x0, 8), (const, 0x99b4e0, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x3d5efc` | **PTRSUB** | `(stack, 0xfffffffffffffee8, 8)` | `(const, 0x0, 8), (const, 0x99bae0, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x3d5f00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1359 | `0x3d5f00` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1360 | `0x3d5f04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1361 | `0x3d5f0c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | Integer addition |
| 1362 | `0x3d5f10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1363 | `0x3d5f14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1364 | `0x3d5f14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1365 | `0x3d5f18` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000140d, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 1366 | `0x3d5f18` | **CAST** | `(unique, 0x1000140d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1367 | `0x3d5f1c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 1368 | `0x3d5f1c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1369 | `0x3d5f20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1370 | `0x3d5f20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1371 | `0x3d5f24` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1372 | `0x3d5f28` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 1373 | `0x3d5f28` | **INT_ADD** | `(unique, 0x10001419, 8)` | `(unique, 0x10001411, 8), (unique, 0xda00, 8)` | Integer addition |
| 1374 | `0x3d5f28` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1375 | `0x3d5f28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 1376 | `0x3d5f28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 1377 | `0x3d5f28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 1378 | `0x3d5f28` | **CAST** | `(unique, 0x10001411, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1379 | `0x3d5f28` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001419, 8)` | Type cast without changing bit representation |
| 1380 | `0x3d5f2c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 1381 | `0x3d5f2c` | **INT_ADD** | `(unique, 0x10001429, 8)` | `(unique, 0x10001421, 8), (unique, 0xda00, 8)` | Integer addition |
| 1382 | `0x3d5f2c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1383 | `0x3d5f2c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 1384 | `0x3d5f2c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 1385 | `0x3d5f2c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 1386 | `0x3d5f2c` | **CAST** | `(unique, 0x10001421, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1387 | `0x3d5f2c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001429, 8)` | Type cast without changing bit representation |
| 1388 | `0x3d5f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 1389 | `0x3d5f30` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x3d5f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1391 | `0x3d5f34` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x3d5f3c` | **PIECE** | `(unique, 0x100006c5, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1393 | `0x3d5f40` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100006c7, 3)` | Zero-extend integer to a larger bit-width |
| 1394 | `0x3d5f40` | **PIECE** | `(unique, 0x100006c7, 3)` | `(unique, 0x100006c5, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1395 | `0x3d5f4c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1396 | `0x3d5f4c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1397 | `0x3d5f50` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (register, 0x40b8, 4)` | Integer subtraction |
| 1398 | `0x3d5f50` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 1399 | `0x3d5f54` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1400 | `0x3d5f54` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10001431, 8)` | Load value from memory address |
| 1401 | `0x3d5f54` | **PTRSUB** | `(unique, 0x10000bd8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x3d5f54` | **INT_MULT** | `(unique, 0x10000f71, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 1403 | `0x3d5f54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000bd8, 8), (unique, 0x10000f71, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1404 | `0x3d5f54` | **CAST** | `(unique, 0x10001431, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 1405 | `0x3d5f58` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 1406 | `0x3d5f5c` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1407 | `0x3d5f5c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 1408 | `0x3d5f60` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1409 | `0x3d5f68` | **INT_ADD** | `(unique, 0x10001439, 8)` | `(register, 0x4068, 8), (unique, 0x10000695, 8)` | Integer addition |
| 1410 | `0x3d5f68` | **INT_MULT** | `(unique, 0x10000695, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer multiplication |
| 1411 | `0x3d5f68` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001439, 8)` | Type cast without changing bit representation |
| 1412 | `0x3d5f78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1413 | `0x3d5f78` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1414 | `0x3d5f8c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1415 | `0x3d5f8c` | **PTRSUB** | `(unique, 0x10000c28, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x3d5f8c` | **PTRADD** | `(unique, 0x10000f81, 8)` | `(unique, 0x10000c28, 8), (register, 0x4050, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 1417 | `0x3d5f8c` | **PTRSUB** | `(unique, 0x10000f89, 8)` | `(unique, 0x10000f81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x3d5f8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f89, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1419 | `0x3d5f90` | **INT_ADD** | `(unique, 0x10000b58, 8)` | `(register, 0x40e0, 8), (unique, 0x10000b70, 8)` | Integer addition |
| 1420 | `0x3d5f90` | **PTRSUB** | `(unique, 0x10000c38, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x3d5f90` | **PTRSUB** | `(unique, 0x10000f99, 8)` | `(unique, 0x10000c38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x3d5f90` | **INT_ADD** | `(unique, 0x1000144d, 8)` | `(unique, 0x10001445, 8), (unique, 0x10000b58, 8)` | Integer addition |
| 1423 | `0x3d5f90` | **CAST** | `(unique, 0x10001445, 8)` | `(unique, 0x10000f99, 8)` | Type cast without changing bit representation |
| 1424 | `0x3d5f90` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000144d, 8)` | Type cast without changing bit representation |
| 1425 | `0x3d5f98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1426 | `0x3d5f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 8)` | Store value to memory address |
| 1427 | `0x3d5f9c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x3d5fa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1429 | `0x3d5fa0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1430 | `0x3d5fa8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1431 | `0x3d5fa8` | **PTRSUB** | `(unique, 0x10000c60, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x3d5fa8` | **PTRADD** | `(unique, 0x10000fa9, 8)` | `(unique, 0x10000c60, 8), (register, 0x4050, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 1433 | `0x3d5fa8` | **PTRSUB** | `(unique, 0x10000fb1, 8)` | `(unique, 0x10000fa9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x3d5fa8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000fb1, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1435 | `0x3d5fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 1436 | `0x3d5fac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x3d5fac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x80, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1438 | `0x3d5fb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1439 | `0x3d5fb0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1440 | `0x3d5fb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1441 | `0x3d5fb8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1442 | `0x3d5fb8` | **PTRSUB** | `(unique, 0x10000c90, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x3d5fb8` | **PTRADD** | `(unique, 0x10000fc1, 8)` | `(unique, 0x10000c90, 8), (register, 0x4050, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 1444 | `0x3d5fb8` | **PTRSUB** | `(unique, 0x10000fc9, 8)` | `(unique, 0x10000fc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x3d5fb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000fc9, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1446 | `0x3d5fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 1447 | `0x3d5fbc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x3d5fbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1449 | `0x3d5fc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1450 | `0x3d5fc0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1451 | `0x3d5fc0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1452 | `0x3d5fc8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1453 | `0x3d5fc8` | **PTRSUB** | `(unique, 0x10000cc0, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x3d5fc8` | **PTRADD** | `(unique, 0x10000fd9, 8)` | `(unique, 0x10000cc0, 8), (register, 0x4050, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 1455 | `0x3d5fc8` | **PTRSUB** | `(unique, 0x10000fe1, 8)` | `(unique, 0x10000fd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x3d5fc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000fe1, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1457 | `0x3d5fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 1458 | `0x3d5fcc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x3d5fcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xa0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1460 | `0x3d5fd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1461 | `0x3d5fd0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1462 | `0x3d5fd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1463 | `0x3d5fd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1464 | `0x3d5fd8` | **PTRSUB** | `(unique, 0x10000cf0, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x3d5fd8` | **PTRADD** | `(unique, 0x10000ff1, 8)` | `(unique, 0x10000cf0, 8), (register, 0x4050, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 1466 | `0x3d5fd8` | **PTRSUB** | `(unique, 0x10000ff9, 8)` | `(unique, 0x10000ff1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x3d5fd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ff9, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1468 | `0x3d5fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1469 | `0x3d5fdc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x3d5fdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x40, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1471 | `0x3d5fe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1472 | `0x3d5fe0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1473 | `0x3d5fe0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1474 | `0x3d5fe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1475 | `0x3d5fe8` | **PTRSUB** | `(unique, 0x10000d20, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x3d5fe8` | **PTRADD** | `(unique, 0x10001009, 8)` | `(unique, 0x10000d20, 8), (register, 0x4040, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 1477 | `0x3d5fe8` | **PTRSUB** | `(unique, 0x10001011, 8)` | `(unique, 0x10001009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x3d5fe8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001011, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1479 | `0x3d5fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1480 | `0x3d5fec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x3d5fec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xc0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1482 | `0x3d5ff0` | **BRANCH** | `` | `(ram, 0x3d616c, 1)` | Unconditional jump to target address |
| 1483 | `0x3d5ff4` | **INT_ADD** | `(unique, 0x10000b60, 8)` | `(register, 0x40e0, 8), (unique, 0x10000b78, 8)` | Integer addition |
| 1484 | `0x3d5ff4` | **PTRSUB** | `(unique, 0x10000d38, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x3d5ff4` | **PTRSUB** | `(unique, 0x10001021, 8)` | `(unique, 0x10000d38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x3d5ff4` | **INT_ADD** | `(unique, 0x100013c5, 8)` | `(unique, 0x100013bd, 8), (unique, 0x10000b60, 8)` | Integer addition |
| 1487 | `0x3d5ff4` | **CAST** | `(unique, 0x100013bd, 8)` | `(unique, 0x10001021, 8)` | Type cast without changing bit representation |
| 1488 | `0x3d5ff4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100013c5, 8)` | Type cast without changing bit representation |
| 1489 | `0x3d5ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1490 | `0x3d5ff8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x3d5ff8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xc0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1492 | `0x3d5ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1493 | `0x3d5ffc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x3d5ffc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xa0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1495 | `0x3d6000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1496 | `0x3d6000` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x3d6000` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x80, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1498 | `0x3d6004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1499 | `0x3d6004` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x3d6004` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x40, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1501 | `0x3d6008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1502 | `0x3d6008` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x3d6008` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1504 | `0x3d600c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 1505 | `0x3d600c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x3d6010` | **BRANCH** | `` | `(ram, 0x3d616c, 1)` | Unconditional jump to target address |
| 1507 | `0x3d601c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1508 | `0x3d601c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1509 | `0x3d6020` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1510 | `0x3d6024` | **INT_MULT** | `(unique, 0xda00, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 1511 | `0x3d6024` | **INT_ADD** | `(unique, 0x100013d5, 8)` | `(unique, 0x100013cd, 8), (unique, 0xda00, 8)` | Integer addition |
| 1512 | `0x3d6024` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1513 | `0x3d6024` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 1514 | `0x3d6024` | **CAST** | `(unique, 0x100013cd, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1515 | `0x3d6024` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100013d5, 8)` | Type cast without changing bit representation |
| 1516 | `0x3d6028` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 1517 | `0x3d6028` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 1518 | `0x3d6038` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | Integer addition |
| 1519 | `0x3d603c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 1520 | `0x3d603c` | **PTRSUB** | `(unique, 0x10000d90, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x3d603c` | **PTRADD** | `(unique, 0x10001031, 8)` | `(unique, 0x10000d90, 8), (register, 0x4050, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 1522 | `0x3d603c` | **PTRSUB** | `(unique, 0x10001039, 8)` | `(unique, 0x10001031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x3d603c` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10001039, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1524 | `0x3d6040` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 1525 | `0x3d6044` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1526 | `0x3d6044` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1527 | `0x3d6048` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100013dd, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 1528 | `0x3d6048` | **CAST** | `(unique, 0x100013dd, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1529 | `0x3d604c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 1530 | `0x3d604c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4060, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1531 | `0x3d6050` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1532 | `0x3d6050` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1533 | `0x3d6054` | **PIECE** | `(unique, 0x100006ca, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1534 | `0x3d605c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (register, 0x40b8, 4)` | Integer subtraction |
| 1535 | `0x3d605c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 1536 | `0x3d6060` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100006cc, 3)` | Zero-extend integer to a larger bit-width |
| 1537 | `0x3d6060` | **PIECE** | `(unique, 0x100006cc, 3)` | `(unique, 0x100006ca, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1538 | `0x3d6064` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4068, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1539 | `0x3d6064` | **INT_LEFT** | `(register, 0x4058, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1540 | `0x3d6068` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 1541 | `0x3d606c` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1542 | `0x3d606c` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 1543 | `0x3d6070` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4008, 4)` | Integer addition |
| 1544 | `0x3d6070` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1545 | `0x3d6074` | **INT_ADD** | `(unique, 0x10000b68, 8)` | `(register, 0x40e0, 8), (unique, 0x10000b80, 8)` | Integer addition |
| 1546 | `0x3d6074` | **PTRSUB** | `(unique, 0x10000da0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x3d6074` | **PTRSUB** | `(unique, 0x10001049, 8)` | `(unique, 0x10000da0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x3d6074` | **INT_ADD** | `(unique, 0x100013ed, 8)` | `(unique, 0x100013e5, 8), (unique, 0x10000b68, 8)` | Integer addition |
| 1549 | `0x3d6074` | **CAST** | `(unique, 0x100013e5, 8)` | `(unique, 0x10001049, 8)` | Type cast without changing bit representation |
| 1550 | `0x3d6074` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100013ed, 8)` | Type cast without changing bit representation |
| 1551 | `0x3d6078` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1552 | `0x3d607c` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 1553 | `0x3d6080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 1554 | `0x3d6080` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x3d6084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1556 | `0x3d6084` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x3d6088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1558 | `0x3d6088` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x3d608c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1560 | `0x3d608c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1561 | `0x3d6090` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1562 | `0x3d6094` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | Integer addition |
| 1563 | `0x3d6098` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 1564 | `0x3d609c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1565 | `0x3d609c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1566 | `0x3d60a0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100013f5, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 1567 | `0x3d60a0` | **CAST** | `(unique, 0x100013f5, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1568 | `0x3d60a4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 1569 | `0x3d60a4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1570 | `0x3d60a8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1571 | `0x3d60a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1572 | `0x3d60ac` | **PIECE** | `(unique, 0x100006cf, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1573 | `0x3d60b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1574 | `0x3d60b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 1575 | `0x3d60b4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x3d60b8` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100006d1, 3)` | Zero-extend integer to a larger bit-width |
| 1577 | `0x3d60b8` | **PIECE** | `(unique, 0x100006d1, 3)` | `(unique, 0x100006cf, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1578 | `0x3d60bc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1579 | `0x3d60bc` | **INT_LEFT** | `(register, 0x4058, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1580 | `0x3d60c0` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 1581 | `0x3d60c4` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1582 | `0x3d60c4` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 1583 | `0x3d60c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4008, 4)` | Integer addition |
| 1584 | `0x3d60c8` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1585 | `0x3d60cc` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 1586 | `0x3d60d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1587 | `0x3d60d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x3d60d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1589 | `0x3d60d4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x3d60d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1591 | `0x3d60d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1592 | `0x3d60d8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1593 | `0x3d60dc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1594 | `0x3d60e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | Integer addition |
| 1595 | `0x3d60e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 1596 | `0x3d60e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1597 | `0x3d60e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1598 | `0x3d60ec` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100013f9, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 1599 | `0x3d60ec` | **CAST** | `(unique, 0x100013f9, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1600 | `0x3d60f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 1601 | `0x3d60f0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1602 | `0x3d60f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1603 | `0x3d60f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1604 | `0x3d60f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1605 | `0x3d60fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 1606 | `0x3d60fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xaa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x3d6100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1608 | `0x3d6100` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x3d6104` | **PIECE** | `(unique, 0x100006d4, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1610 | `0x3d6108` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1611 | `0x3d610c` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100006d6, 3)` | Zero-extend integer to a larger bit-width |
| 1612 | `0x3d610c` | **PIECE** | `(unique, 0x100006d6, 3)` | `(unique, 0x100006d4, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1613 | `0x3d6110` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1614 | `0x3d6110` | **INT_LEFT** | `(register, 0x4058, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1615 | `0x3d6114` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1616 | `0x3d6114` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1617 | `0x3d6118` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 1618 | `0x3d611c` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1619 | `0x3d611c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 1620 | `0x3d6120` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 1621 | `0x3d6124` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer addition |
| 1622 | `0x3d6124` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1623 | `0x3d6128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5060, 8)` | Store value to memory address |
| 1624 | `0x3d6128` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x3d6128` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x80, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1626 | `0x3d612c` | **INT2FLOAT** | `(register, 0x5060, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 1627 | `0x3d6130` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 1628 | `0x3d6134` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 1629 | `0x3d6138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5080, 8)` | Store value to memory address |
| 1630 | `0x3d6138` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x3d6138` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xa0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1632 | `0x3d613c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5060, 8)` | Store value to memory address |
| 1633 | `0x3d613c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x3d613c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x40, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1635 | `0x3d6140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1636 | `0x3d6140` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x3d6140` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xc0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1638 | `0x3d6148` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 1639 | `0x3d6148` | **INT_ADD** | `(unique, 0x10001405, 8)` | `(unique, 0x100013fd, 8), (unique, 0xda00, 8)` | Integer addition |
| 1640 | `0x3d6148` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1641 | `0x3d6148` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 1642 | `0x3d6148` | **CAST** | `(unique, 0x100013fd, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1643 | `0x3d6148` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001405, 8)` | Type cast without changing bit representation |
| 1644 | `0x3d614c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1645 | `0x3d6150` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 1646 | `0x3d6150` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x3d6150` | **PTRADD** | `(unique, 0x10001059, 8)` | `(unique, 0x10000df0, 8), (register, 0x4050, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 1648 | `0x3d6150` | **PTRSUB** | `(unique, 0x10001061, 8)` | `(unique, 0x10001059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x3d6150` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10001061, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1650 | `0x3d6154` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 1651 | `0x3d6158` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 1652 | `0x3d615c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 1653 | `0x3d6160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1654 | `0x3d6160` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x3d6164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5040, 8)` | Store value to memory address |
| 1656 | `0x3d6164` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x3d6164` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1658 | `0x3d6168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1659 | `0x3d6168` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x3d6168` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x40, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1661 | `0x3d616c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x3d616c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x3d616c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x3d616c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x3d616c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x3d616c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x3d616c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x3d616c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x3d616c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x3d616c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x3d6170` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40b0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1672 | `0x3d6170` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1673 | `0x3d6170` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1674 | `0x3d6170` | **INT_SEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1675 | `0x3d6174` | **INT_ADD** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1676 | `0x3d6178` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 1677 | `0x3d6178` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4098, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1678 | `0x3d617c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Integer addition |
| 1679 | `0x3d6180` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1680 | `0x3d6180` | **CBRANCH** | `` | `(ram, 0x3d5eac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1681 | `0x3d6184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x3d6184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x3d6184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x3d6184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x3d6184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x3d6184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x3d6184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x3d6184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x3d6184` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x3d6194` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1691 | `0x3d61a0` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x4cd00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 1692 | `0x3d61a0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1693 | `0x3d61a0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001101, 4), (unique, 0x10001105, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x3d61a0` | **COPY** | `(unique, 0x10001101, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1695 | `0x3d61a0` | **COPY** | `(unique, 0x10001105, 4)` | `(unique, 0x4cd00, 4)` | Direct copy/assignment of a value |
| 1696 | `0x3d61a8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x3b200, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 1697 | `0x3d61a8` | **CBRANCH** | `` | `(ram, 0x3d6240, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1698 | `0x3d61b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 1699 | `0x3d61b0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1700 | `0x3d61b0` | **INT_AND** | `(unique, 0x100006ec, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 1701 | `0x3d61b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 1702 | `0x3d61b8` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x40b8, 8), (register, 0x4048, 8)` | Integer subtraction |
| 1703 | `0x3d61bc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 1704 | `0x3d61bc` | **PTRSUB** | `(unique, 0x10000e18, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1705 | `0x3d61bc` | **PTRSUB** | `(unique, 0x10001071, 8)` | `(unique, 0x10000e18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1706 | `0x3d61bc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10001071, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1707 | `0x3d61bc` | **COPY** | `(unique, 0x10001111, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1708 | `0x3d61c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001111, 8), (unique, 0x10001119, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x3d61c0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x22800, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x3d61c0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x3d61c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001455, 4)` | Signed integer less-than (<) |
| 1712 | `0x3d61c4` | **CBRANCH** | `` | `(ram, 0x3d6230, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1713 | `0x3d61c4` | **CAST** | `(unique, 0x10001455, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1714 | `0x3d61c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1715 | `0x3d61cc` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1716 | `0x3d61d0` | **CBRANCH** | `` | `(ram, 0x3d620c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1717 | `0x3d61d0` | **COPY** | `(unique, 0x100011b9, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 1718 | `0x3d61d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1719 | `0x3d61d4` | **CBRANCH** | `` | `(ram, 0x3d620c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1720 | `0x3d61d4` | **COPY** | `(unique, 0x100011a1, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1721 | `0x3d61d4` | **COPY** | `(unique, 0x100011d9, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1722 | `0x3d61e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1723 | `0x3d61e0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10001199, 8), (unique, 0x100011a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x3d61e0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100011d1, 8), (unique, 0x100011d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x3d61e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x3d61e0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x3d61e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x40, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1728 | `0x3d61e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1729 | `0x3d61e4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x3d61e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0xc0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1731 | `0x3d61e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1732 | `0x3d61e8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x3d61e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1734 | `0x3d61ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1735 | `0x3d61ec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x3d61ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0xa0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1737 | `0x3d61f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 8)` | Store value to memory address |
| 1738 | `0x3d61f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x3d61f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1740 | `0x3d61f4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x3d61f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x80, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1742 | `0x3d61f8` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 1743 | `0x3d61fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1744 | `0x3d6200` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1745 | `0x3d6200` | **CBRANCH** | `` | `(ram, 0x3d61e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1746 | `0x3d6200` | **COPY** | `(unique, 0x10001199, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1747 | `0x3d6200` | **COPY** | `(unique, 0x100011d1, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 1748 | `0x3d6208` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100006ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1749 | `0x3d6208` | **CBRANCH** | `` | `(ram, 0x3d6230, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1750 | `0x3d6208` | **COPY** | `(unique, 0x100011c9, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1751 | `0x3d620c` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x40b8, 8), (register, 0x4068, 8)` | Integer subtraction |
| 1752 | `0x3d620c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100011b9, 8), (unique, 0x100011b9, 8), (unique, 0x100011c9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x3d620c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x3d6210` | **INT_LEFT** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xa, 8)` | Left bit shift |
| 1755 | `0x3d6214` | **INT_ADD** | `(unique, 0x10001461, 8)` | `(unique, 0x10001459, 8), (register, 0x4068, 8)` | Integer addition |
| 1756 | `0x3d6214` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x3d6214` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x3d6214` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x3d6214` | **CAST** | `(unique, 0x10001459, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1760 | `0x3d6214` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001461, 8)` | Type cast without changing bit representation |
| 1761 | `0x3d6218` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1762 | `0x3d621c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x400, 8)` | Integer addition |
| 1763 | `0x3d6220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1764 | `0x3d6220` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x3d6220` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x40, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1766 | `0x3d6224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1767 | `0x3d6224` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x3d6224` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1769 | `0x3d6228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 1770 | `0x3d6228` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x3d622c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1772 | `0x3d622c` | **CBRANCH** | `` | `(ram, 0x3d6214, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1773 | `0x3d6230` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x3d6234` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1775 | `0x3d6238` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1776 | `0x3d623c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 1777 | `0x3d623c` | **CBRANCH** | `` | `(ram, 0x3d61c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1778 | `0x3d623c` | **COPY** | `(unique, 0x10001119, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1779 | `0x3d6240` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x3d6244` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1781 | `0x3d6248` | **CBRANCH** | `` | `(ram, 0x3d6288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1782 | `0x3d6254` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1783 | `0x3d6258` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x10001499, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1784 | `0x3d6258` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x3d6258` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x3d6258` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x3d6258` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x3d6258` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x3d6258` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x3d6258` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x3d6258` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x3d6258` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x3d6258` | **CAST** | `(unique, 0x10001499, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1794 | `0x3d625c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1795 | `0x3d6260` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer addition |
| 1796 | `0x3d626c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100014a1, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1797 | `0x3d626c` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x3d626c` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x3d626c` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x3d626c` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x3d626c` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x3d626c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x3d626c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x3d626c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x3d626c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x3d626c` | **PTRSUB** | `(unique, 0x100014a1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1807 | `0x3d6270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1808 | `0x3d6274` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 1809 | `0x3d6280` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100014a9, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1810 | `0x3d6280` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x3d6280` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x3d6280` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x3d6280` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x3d6280` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x3d6280` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x3d6280` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x3d6280` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x3d6280` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x3d6280` | **PTRSUB** | `(unique, 0x100014a9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1820 | `0x3d6284` | **BRANCH** | `` | `(ram, 0x3d62cc, 1)` | Unconditional jump to target address |
| 1821 | `0x3d6298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1822 | `0x3d629c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x10001469, 8), (unique, 0x10001471, ...` | Indirect (virtual/computed) function call |
| 1823 | `0x3d629c` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x3d629c` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x3d629c` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x3d629c` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x3d629c` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x3d629c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x3d629c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x3d629c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x3d629c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x3d629c` | **CAST** | `(unique, 0x10001469, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1833 | `0x3d629c` | **CAST** | `(unique, 0x10001471, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1834 | `0x3d62a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1835 | `0x3d62a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer addition |
| 1836 | `0x3d62b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x10001479, 8), (unique, 0x10001481, ...` | Indirect (virtual/computed) function call |
| 1837 | `0x3d62b0` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x3d62b0` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x3d62b0` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x3d62b0` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x3d62b0` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x3d62b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x3d62b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x3d62b0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x3d62b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x3d62b0` | **PTRSUB** | `(unique, 0x10001479, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1847 | `0x3d62b0` | **PTRSUB** | `(unique, 0x10001481, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1848 | `0x3d62b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1849 | `0x3d62b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 1850 | `0x3d62c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x10001489, 8), (unique, 0x10001491, ...` | Indirect (virtual/computed) function call |
| 1851 | `0x3d62c8` | **INDIRECT** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x3d62c8` | **INDIRECT** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x3d62c8` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x3d62c8` | **INDIRECT** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x3d62c8` | **INDIRECT** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x3d62c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x3d62c8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x3d62c8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x3d62c8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x3d62c8` | **PTRSUB** | `(unique, 0x10001489, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1861 | `0x3d62c8` | **PTRSUB** | `(unique, 0x10001491, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1862 | `0x3d62cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 1863 | `0x3d62cc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x3d62cc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x3d62cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa0, 8)` | `(stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x3d62cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaa8, 8)` | `(stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x3d62cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x3d62cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab8, 8)` | `(stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x3d62cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffac0, 8)` | `(stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x3d62cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x3d62cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x3d62cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x3d62cc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x3d62d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 1875 | `0x3d62d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4098, 4)` | Integer addition |
| 1876 | `0x3d62d8` | **CBRANCH** | `` | `(ram, 0x3d5b90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1877 | `0x3d62f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1878 | `0x3d62f8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 1879 | `0x3d62f8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_AND | Boolean AND |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| paadVar13 | (unique, 0x24100, 8) | ? | — | 10843 | 11235 | 392 |
| pp_Var12 | (unique, 0x24100, 8) | ? | — | 2311 | 10841 | 8530 |
| pp_Var11 | (unique, 0x24100, 8) | ? | — | 2426 | 10840 | 8414 |
| puVar10 | (unique, 0x24100, 8) | ? | — | 955 | 10823 | 9868 |
| piVar9 | (unique, 0x24100, 8) | ? | — | 3484 | 10809 | 7325 |
| piVar9 | (unique, 0x24100, 8) | ? | — | 387 | 10788 | 10401 |
| piVar9 | (unique, 0x24100, 8) | ? | — | 932 | 10822 | 9890 |
| piVar9 | (unique, 0x24100, 8) | ? | — | 1419 | 10842 | 9423 |
| ppuVar8 | (unique, 0x24100, 8) | ? | — | 3487 | 10808 | 7321 |
| ppuVar8 | (unique, 0x24100, 8) | ? | — | 390 | 10787 | 10397 |
| ppuVar8 | (unique, 0x24100, 8) | ? | — | 930 | 10821 | 9891 |
| ppuVar8 | (unique, 0x24100, 8) | ? | — | 1422 | 10835 | 9413 |
| piVar7 | (unique, 0x24100, 8) | ? | — | 204 | 10780 | 10576 |
| ppaVar6 | (unique, 0x24100, 8) | ? | — | 200 | 10779 | 10579 |
| piVar5 | (unique, 0x24100, 8) | ? | — | 102 | 10769 | 10667 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 2904 | 11184 | 8280 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 3015 | 11188 | 8173 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 3108 | 11189 | 8081 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 1439 | 11194 | 9755 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 2501 | 11208 | 8707 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 2608 | 11212 | 8604 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 2697 | 11213 | 8516 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 1829 | 11216 | 9387 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 3493 | 11152 | 7659 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 396 | 11154 | 10758 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 492 | 11155 | 10663 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 643 | 11156 | 10513 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 3616 | 3630 | 14 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 784 | 798 | 14 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 3388 | 3402 | 14 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 3335 | 3351 | 16 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 3222 | 3238 | 16 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 3275 | 3289 | 14 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 932 | 948 | 16 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 985 | 1001 | 16 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 1039 | 1053 | 14 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 1251 | 11226 | 9975 |
| uVar3 | (unique, 0x49300, 4) | ? | — | 903 | 927 | 24 |
| piVar2 | (unique, 0xe300, 8) | ? | — | 2812 | 11215 | 8403 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 2288 | 2289 | 1 |
| uVar29 | (register, 0x4030, 8) | ? | — | 440 | 556 | 116 |
| uVar29 | (register, 0x4080, 8) | ? | — | 3654 | 3659 | 5 |
| uVar29 | (register, 0x4080, 8) | ? | — | 822 | 827 | 5 |
| uVar29 | (register, 0x4080, 8) | ? | — | 6155 | 6202 | 47 |
| uVar29 | (register, 0x4080, 8) | ? | — | 1080 | 6202 | 5122 |
| uVar29 | (register, 0x4080, 8) | ? | — | 3314 | 6202 | 2888 |
| uVar29 | (register, 0x4080, 8) | ? | — | 3429 | 6202 | 2773 |
| uVar29 | (register, 0x4080, 8) | ? | — | 6150 | 6203 | 53 |
| uVar29 | (register, 0x4080, 8) | ? | — | 1026 | 6203 | 5177 |
| uVar29 | (register, 0x4080, 8) | ? | — | 3376 | 6203 | 2827 |
| uVar29 | (register, 0x4080, 8) | ? | — | 3263 | 6163 | 2900 |
| uVar29 | (register, 0x4080, 8) | ? | — | 973 | 6145 | 5172 |
| uVar29 | (register, 0x4088, 8) | ? | — | 3635 | 3654 | 19 |
| uVar29 | (register, 0x4088, 8) | ? | — | 803 | 822 | 19 |
| uVar29 | (register, 0x4088, 8) | ? | — | 3407 | 3426 | 19 |
| uVar29 | (register, 0x4088, 8) | ? | — | 3356 | 3375 | 19 |
| uVar29 | (register, 0x4088, 8) | ? | — | 3243 | 3262 | 19 |
| uVar29 | (register, 0x4088, 8) | ? | — | 3294 | 3313 | 19 |
| uVar29 | (register, 0x4088, 8) | ? | — | 953 | 972 | 19 |
| uVar29 | (register, 0x4088, 8) | ? | — | 1006 | 1025 | 19 |
| uVar29 | (register, 0x4088, 8) | ? | — | 1058 | 1077 | 19 |
| uVar29 | (register, 0x40b8, 8) | ? | — | 1252 | 11134 | 9882 |
| puVar28 | (register, 0x4000, 8) | ? | — | 390 | 418 | 28 |
| puVar28 | (register, 0x4000, 8) | ? | — | 474 | 514 | 40 |
| puVar28 | (register, 0x4040, 8) | ? | — | 1422 | 1461 | 39 |
| puVar28 | (register, 0x4040, 8) | ? | — | 1819 | 1851 | 32 |
| puVar28 | (register, 0x4048, 8) | ? | — | 3004 | 3037 | 33 |
| puVar28 | (register, 0x4048, 8) | ? | — | 3104 | 3130 | 26 |
| puVar28 | (register, 0x4058, 8) | ? | — | 2883 | 2931 | 48 |
| puVar28 | (register, 0x4058, 8) | ? | — | 2604 | 2630 | 26 |
| puVar28 | (register, 0x4058, 8) | ? | — | 2693 | 2719 | 26 |
| puVar28 | (register, 0x4060, 8) | ? | — | 2474 | 2529 | 55 |
| puVar28 | (register, 0x4080, 8) | ? | — | 628 | 675 | 47 |
| puVar28 | (register, 0x4088, 8) | ? | — | 3487 | 3515 | 28 |
| iVar27 | (unique, 0x23d00, 4) | ? | — | 2366 | 7006 | 4640 |
| iVar27 | (unique, 0x49a00, 4) | ? | — | 87 | 11101 | 11014 |
| iVar27 | (unique, 0x78c00, 4) | ? | — | 3488 | 7187 | 3699 |
| iVar27 | (unique, 0x78c00, 4) | ? | — | 391 | 7181 | 6790 |
| iVar27 | (unique, 0x78c00, 4) | ? | — | 843 | 7183 | 6340 |
| iVar27 | (unique, 0x100004bd, 4) | ? | — | 391 | 7181 | 6790 |
| iVar27 | (unique, 0x100004c9, 4) | ? | — | 3488 | 7187 | 3699 |
| iVar27 | (unique, 0x10001259, 4) | ? | — | 7181 | 11146 | 3965 |
| iVar27 | (unique, 0x1000125d, 4) | ? | — | 7183 | 11147 | 3964 |
| iVar27 | (unique, 0x10001261, 4) | ? | — | 7187 | 11148 | 3961 |
| iVar27 | (register, 0x4000, 4) | ? | — | 2320 | 7006 | 4686 |
| iVar27 | (register, 0x4000, 4) | ? | — | 7005 | 7006 | 1 |
| iVar27 | (register, 0x4000, 4) | ? | — | 2366 | 7179 | 4813 |
| iVar27 | (register, 0x4000, 4) | ? | — | 2344 | 7179 | 4835 |
| iVar27 | (register, 0x4000, 4) | ? | — | 2465 | 7179 | 4714 |
| iVar27 | (register, 0x4070, 4) | ? | — | 843 | 7183 | 6340 |
| iVar26 | (unique, 0x23d00, 4) | ? | — | 2335 | 7163 | 4828 |
| iVar26 | (unique, 0x23d00, 4) | ? | — | 2454 | 7163 | 4709 |
| iVar26 | (unique, 0x26500, 4) | ? | — | 1279 | 1709 | 430 |
| iVar26 | (unique, 0x3b200, 4) | ? | — | 2159 | 4733 | 2574 |
| iVar26 | (unique, 0x48f00, 4) | ? | — | 284 | 11140 | 10856 |
| iVar26 | (unique, 0x49a00, 4) | ? | — | 179 | 11142 | 10963 |
| iVar26 | (unique, 0x4d100, 4) | ? | — | 1745 | 1750 | 5 |
| iVar26 | (unique, 0x78c00, 4) | ? | — | 3675 | 6865 | 3190 |
| iVar26 | (unique, 0x10001101, 4) | ? | — | 4733 | 11098 | 6365 |
| iVar26 | (unique, 0x10001105, 4) | ? | — | 4733 | 11099 | 6366 |
| iVar26 | (register, 0x4000, 4) | ? | — | 2329 | 2335 | 6 |
| iVar26 | (register, 0x4000, 4) | ? | — | 2448 | 2454 | 6 |
| iVar26 | (register, 0x4048, 4) | ? | — | 3675 | 6865 | 3190 |
| iVar26 | (register, 0x4048, 4) | ? | — | 346 | 11148 | 10802 |
| iVar26 | (register, 0x4098, 4) | ? | — | 2366 | 7163 | 4797 |
| iVar26 | (register, 0x40b8, 4) | ? | — | 1829 | 11097 | 9268 |
| iVar25 | (unique, 0x4cd00, 4) | ? | — | 1271 | 11099 | 9828 |
| iVar25 | (unique, 0x1000124d, 4) | ? | — | 6885 | 11143 | 4258 |
| iVar25 | (unique, 0x10001265, 4) | ? | — | 6885 | 11149 | 4264 |
| iVar25 | (register, 0x4000, 4) | ? | — | 2429 | 2435 | 6 |
| iVar25 | (register, 0x4000, 4) | ? | — | 2314 | 2320 | 6 |
| iVar25 | (register, 0x4040, 4) | ? | — | 335 | 6885 | 6550 |
| sVar24 | (unique, 0x4bb00, 2) | ? | — | 1366 | 7042 | 5676 |
| sVar24 | (unique, 0x4bb00, 2) | ? | — | 1761 | 7090 | 5329 |
| sVar23 | (unique, 0x4bb00, 2) | ? | — | 3481 | 6302 | 2821 |
| sVar23 | (unique, 0x4bb00, 2) | ? | — | 384 | 5492 | 5108 |
| sVar23 | (unique, 0x4bb00, 2) | ? | — | 622 | 6224 | 5602 |
| sVar23 | (unique, 0x4bb00, 2) | ? | — | 1327 | 7079 | 5752 |
| sVar23 | (unique, 0x4bb00, 2) | ? | — | 1748 | 6382 | 4634 |
| uVar22 | (unique, 0x4a100, 1) | ? | — | 3516 | 7261 | 3745 |
| uVar22 | (unique, 0x4a100, 1) | ? | — | 419 | 7255 | 6836 |
| uVar22 | (unique, 0x4a100, 1) | ? | — | 515 | 7257 | 6742 |
| uVar22 | (unique, 0x4a100, 1) | ? | — | 2932 | 7265 | 4333 |
| uVar22 | (unique, 0x4a100, 1) | ? | — | 3038 | 7267 | 4229 |
| uVar22 | (unique, 0x4a100, 1) | ? | — | 3131 | 7269 | 4138 |
| uVar22 | (unique, 0x4a100, 1) | ? | — | 1462 | 7263 | 5801 |
| uVar22 | (unique, 0x4a100, 1) | ? | — | 2530 | 7273 | 4743 |
| uVar22 | (unique, 0x4a100, 1) | ? | — | 2631 | 7275 | 4644 |
| uVar22 | (unique, 0x4a100, 1) | ? | — | 2720 | 7277 | 4557 |
| uVar22 | (unique, 0x4a100, 1) | ? | — | 1852 | 7271 | 5419 |
| uVar21 | (unique, 0x4a100, 1) | ? | — | 3501 | 7260 | 3759 |
| uVar21 | (unique, 0x4a100, 1) | ? | — | 404 | 7254 | 6850 |
| uVar21 | (unique, 0x4a100, 1) | ? | — | 500 | 7256 | 6756 |
| uVar21 | (unique, 0x4a100, 1) | ? | — | 2912 | 7264 | 4352 |
| uVar21 | (unique, 0x4a100, 1) | ? | — | 3023 | 7266 | 4243 |
| uVar21 | (unique, 0x4a100, 1) | ? | — | 3116 | 7268 | 4152 |
| uVar21 | (unique, 0x4a100, 1) | ? | — | 1447 | 7262 | 5815 |
| uVar21 | (unique, 0x4a100, 1) | ? | — | 2515 | 7272 | 4757 |
| uVar21 | (unique, 0x4a100, 1) | ? | — | 2616 | 7274 | 4658 |
| uVar21 | (unique, 0x4a100, 1) | ? | — | 2705 | 7276 | 4571 |
| uVar21 | (unique, 0x4a100, 1) | ? | — | 1837 | 7270 | 5433 |
| uVar20 | (unique, 0x4a100, 1) | ? | — | 3498 | 7260 | 3762 |
| uVar20 | (unique, 0x4a100, 1) | ? | — | 401 | 7254 | 6853 |
| uVar20 | (unique, 0x4a100, 1) | ? | — | 497 | 7256 | 6759 |
| uVar20 | (unique, 0x4a100, 1) | ? | — | 2909 | 7264 | 4355 |
| uVar20 | (unique, 0x4a100, 1) | ? | — | 3020 | 7266 | 4246 |
| uVar20 | (unique, 0x4a100, 1) | ? | — | 3113 | 7268 | 4155 |
| uVar20 | (unique, 0x4a100, 1) | ? | — | 1444 | 7262 | 5818 |
| uVar20 | (unique, 0x4a100, 1) | ? | — | 2512 | 7272 | 4760 |
| uVar20 | (unique, 0x4a100, 1) | ? | — | 2613 | 7274 | 4661 |
| uVar20 | (unique, 0x4a100, 1) | ? | — | 2702 | 7276 | 4574 |
| uVar20 | (unique, 0x4a100, 1) | ? | — | 1834 | 7270 | 5436 |
| uVar19 | (unique, 0x49a00, 4) | ? | — | 1866 | 11095 | 9229 |
| uVar18 | (unique, 0x49a00, 4) | ? | — | 1427 | 11089 | 9662 |
| uVar18 | (unique, 0x49a00, 4) | ? | — | 1860 | 11092 | 9232 |
| uVar17 | (unique, 0x48f00, 4) | ? | — | 2880 | 2904 | 24 |
| uVar17 | (unique, 0x48f00, 4) | ? | — | 3001 | 3015 | 14 |
| uVar17 | (unique, 0x48f00, 4) | ? | — | 3101 | 3108 | 7 |
| uVar17 | (unique, 0x48f00, 4) | ? | — | 1419 | 1439 | 20 |
| uVar17 | (unique, 0x48f00, 4) | ? | — | 2471 | 2501 | 30 |
| uVar17 | (unique, 0x48f00, 4) | ? | — | 2601 | 2608 | 7 |
| uVar17 | (unique, 0x48f00, 4) | ? | — | 2690 | 2697 | 7 |
| uVar17 | (unique, 0x48f00, 4) | ? | — | 1816 | 1829 | 13 |
| uVar16 | (unique, 0x24300, 4) | ? | — | 719 | 731 | 12 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 3484 | 3493 | 9 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 387 | 396 | 9 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 471 | 492 | 21 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 625 | 643 | 18 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 1256 | 11223 | 9967 |
| iVar15 | (unique, 0x3b200, 4) | ? | — | 1179 | 4735 | 3556 |
| iVar15 | (unique, 0x10001109, 4) | ? | — | 4735 | 11100 | 6365 |
| iVar15 | (unique, 0x1000110d, 4) | ? | — | 4735 | 11101 | 6366 |
| puVar14 | (unique, 0x24100, 8) | ? | — | 2869 | 11205 | 8336 |
| puVar14 | (unique, 0x24100, 8) | ? | — | 2261 | 11228 | 8967 |
| lVar45 | (unique, 0x100011d1, 8) | ? | — | 6006 | 11126 | 5120 |
| lVar45 | (unique, 0x100011d9, 8) | ? | — | 6006 | 11127 | 5121 |
| lVar45 | (register, 0x4060, 8) | ? | — | 2245 | 5959 | 3714 |
| lVar45 | (register, 0x4060, 8) | ? | — | 2236 | 5959 | 3723 |
| lVar45 | (register, 0x4060, 8) | ? | — | 2245 | 5959 | 3714 |
| lVar45 | (register, 0x4068, 8) | ? | — | 2223 | 6006 | 3783 |
| lVar45 | (register, 0x4068, 8) | ? | — | 2223 | 11126 | 8903 |
| pdVar44 | (unique, 0x10001199, 8) | ? | — | 5956 | 11119 | 5163 |
| pdVar44 | (unique, 0x100011a1, 8) | ? | — | 5956 | 11120 | 5164 |
| pdVar44 | (register, 0x4060, 8) | ? | — | 2219 | 11000 | 8781 |
| uVar43 | (unique, 0x23700, 8) | ? | — | 1648 | 5970 | 4322 |
| uVar43 | (register, 0x4040, 8) | ? | — | 2552 | 2773 | 221 |
| uVar43 | (register, 0x4060, 8) | ? | — | 1648 | 5970 | 4322 |
| uVar43 | (register, 0x4060, 8) | ? | — | 1298 | 5970 | 4672 |
| local_5f0 | (stack, 0xfffffffffffffa10, 8) | ? | — | 1256 | 10785 | 9529 |
| pdVar42 | (unique, 0x22800, 8) | ? | — | 5916 | 11086 | 5170 |
| pdVar42 | (unique, 0x23700, 8) | ? | — | 5916 | 11003 | 5087 |
| pdVar42 | (unique, 0x24100, 8) | ? | — | 2599 | 11211 | 8612 |
| pdVar42 | (unique, 0x24100, 8) | ? | — | 1995 | 11225 | 9230 |
| pdVar42 | (register, 0x4058, 8) | ? | — | 5916 | 11227 | 5311 |
| iVar41 | (unique, 0x22f00, 4) | ? | — | 632 | 6921 | 6289 |
| iVar41 | (unique, 0x22f00, 4) | ? | — | 237 | 11141 | 10904 |
| iVar41 | (unique, 0x79a00, 4) | ? | — | 601 | 6921 | 6320 |
| iVar41 | (unique, 0x10001241, 4) | ? | — | 6876 | 11140 | 4264 |
| iVar41 | (unique, 0x10001245, 4) | ? | — | 6876 | 11141 | 4265 |
| iVar41 | (unique, 0x10001249, 4) | ? | — | 6876 | 11142 | 4266 |
| iVar41 | (register, 0x4008, 4) | ? | — | 1921 | 7090 | 5169 |
| iVar41 | (register, 0x4048, 4) | ? | — | 632 | 6921 | 6289 |
| iVar41 | (register, 0x4058, 4) | ? | — | 357 | 11146 | 10789 |
| iVar41 | (register, 0x40a0, 4) | ? | — | 1439 | 7034 | 5595 |
| ppaVar40 | (unique, 0x10001159, 8) | ? | — | 5869 | 11111 | 5242 |
| ppaVar40 | (register, 0x4050, 8) | ? | — | 5869 | 11115 | 5246 |
| ppaVar40 | (register, 0x4078, 8) | ? | — | 5869 | 11176 | 5307 |
| ppaVar39 | (unique, 0x23700, 8) | ? | — | 6422 | 10935 | 4513 |
| ppaVar39 | (unique, 0x23700, 8) | ? | — | 6422 | 10986 | 4564 |
| ppaVar39 | (unique, 0x23700, 8) | ? | — | 6426 | 10902 | 4476 |
| ppaVar39 | (unique, 0x23700, 8) | ? | — | 6419 | 11193 | 4774 |
| ppaVar39 | (unique, 0x23700, 8) | ? | — | 6419 | 11187 | 4768 |
| ppaVar39 | (unique, 0x23700, 8) | ? | — | 6425 | 10851 | 4426 |
| ppaVar39 | (unique, 0x10001171, 8) | ? | — | 5872 | 11114 | 5242 |
| ppaVar39 | (unique, 0x10001179, 8) | ? | — | 5872 | 11115 | 5243 |
| ppaVar39 | (register, 0x4050, 8) | ? | — | 5872 | 11175 | 5303 |
| ppaVar39 | (register, 0x40c8, 8) | ? | — | 6422 | 6424 | 2 |
| ppaVar39 | (register, 0x40c8, 8) | ? | — | 6422 | 11219 | 4797 |
| ppaVar39 | (register, 0x40c8, 8) | ? | — | 6424 | 6426 | 2 |
| ppaVar39 | (register, 0x40c8, 8) | ? | — | 6421 | 6426 | 5 |
| ppaVar39 | (register, 0x40c8, 8) | ? | — | 6419 | 6421 | 2 |
| ppaVar39 | (register, 0x40c8, 8) | ? | — | 6419 | 11192 | 4773 |
| ppaVar39 | (register, 0x40c8, 8) | ? | — | 6420 | 6425 | 5 |
| puVar38 | (unique, 0x24100, 8) | ? | — | 1548 | 11196 | 9648 |
| puVar38 | (unique, 0x10001141, 8) | ? | — | 5864 | 11108 | 5244 |
| puVar38 | (unique, 0x10001181, 8) | ? | — | 5927 | 11116 | 5189 |
| puVar38 | (unique, 0x100011e1, 8) | ? | — | 6018 | 11128 | 5110 |
| puVar38 | (register, 0x4050, 8) | ? | — | 5864 | 11110 | 5246 |
| puVar38 | (register, 0x4050, 8) | ? | — | 5864 | 10806 | 4942 |
| puVar38 | (register, 0x4058, 8) | ? | — | 5927 | 11118 | 5191 |
| puVar38 | (register, 0x4058, 8) | ? | — | 5927 | 10825 | 4898 |
| puVar38 | (register, 0x4068, 8) | ? | — | 6018 | 11130 | 5112 |
| puVar38 | (register, 0x4068, 8) | ? | — | 6018 | 10817 | 4799 |
| puVar37 | (unique, 0x24100, 8) | ? | — | 1955 | 11222 | 9267 |
| puVar37 | (unique, 0x10001149, 8) | ? | — | 5865 | 11109 | 5244 |
| puVar37 | (unique, 0x10001151, 8) | ? | — | 5865 | 11110 | 5245 |
| puVar37 | (unique, 0x10001189, 8) | ? | — | 5929 | 11117 | 5188 |
| puVar37 | (unique, 0x10001191, 8) | ? | — | 5929 | 11118 | 5189 |
| puVar37 | (unique, 0x100011e9, 8) | ? | — | 6020 | 11129 | 5109 |
| puVar37 | (unique, 0x100011f1, 8) | ? | — | 6020 | 11130 | 5110 |
| puVar37 | (unique, 0x10001231, 8) | ? | — | 6438 | 11138 | 4700 |
| puVar37 | (unique, 0x10001239, 8) | ? | — | 6438 | 11139 | 4701 |
| puVar37 | (register, 0x4050, 8) | ? | — | 842 | 11108 | 10266 |
| puVar37 | (register, 0x4058, 8) | ? | — | 903 | 11116 | 10213 |
| puVar37 | (register, 0x4068, 8) | ? | — | 3674 | 11128 | 7454 |
| puVar37 | (register, 0x40e0, 8) | ? | — | 1353 | 10854 | 9501 |
| paVar36 | (unique, 0x22800, 8) | ? | — | 5874 | 10797 | 4923 |
| paVar36 | (unique, 0x22800, 8) | ? | — | 5875 | 10812 | 4937 |
| paVar36 | (unique, 0x22800, 8) | ? | — | 5876 | 10790 | 4914 |
| paVar36 | (unique, 0x22800, 8) | ? | — | 6352 | 10992 | 4640 |
| paVar36 | (unique, 0x22800, 8) | ? | — | 6353 | 10899 | 4546 |
| paVar36 | (register, 0x4050, 8) | ? | — | 5874 | 10797 | 4923 |
| paVar36 | (register, 0x4050, 8) | ? | — | 5874 | 5877 | 3 |
| paVar36 | (register, 0x4050, 8) | ? | — | 5876 | 10790 | 4914 |
| paVar36 | (register, 0x4050, 8) | ? | — | 5875 | 10812 | 4937 |
| paVar36 | (register, 0x4050, 8) | ? | — | 5875 | 5878 | 3 |
| paVar36 | (register, 0x4050, 8) | ? | — | 300 | 5878 | 5578 |
| paVar36 | (register, 0x4050, 8) | ? | — | 174 | 5878 | 5704 |
| paVar36 | (register, 0x4098, 8) | ? | — | 6352 | 10992 | 4640 |
| paVar36 | (register, 0x4098, 8) | ? | — | 6352 | 6354 | 2 |
| paVar36 | (register, 0x4098, 8) | ? | — | 6353 | 10899 | 4546 |
| paVar36 | (register, 0x4098, 8) | ? | — | 1278 | 6354 | 5076 |
| lVar35 | (register, 0x4048, 8) | ? | — | 1709 | 2810 | 1101 |
| lVar35 | (register, 0x4050, 8) | ? | — | 2166 | 11127 | 8961 |
| puVar34 | (unique, 0x23700, 8) | ? | — | 5975 | 10786 | 4811 |
| puVar34 | (unique, 0x23700, 8) | ? | — | 5975 | 11073 | 5098 |
| puVar34 | (unique, 0x23700, 8) | ? | — | 5977 | 10792 | 4815 |
| puVar34 | (unique, 0x23700, 8) | ? | — | 6440 | 10903 | 4463 |
| puVar34 | (unique, 0x23700, 8) | ? | — | 6439 | 10852 | 4413 |
| puVar34 | (unique, 0x24100, 8) | ? | — | 6435 | 10898 | 4463 |
| puVar34 | (unique, 0x10001121, 8) | ? | — | 5818 | 11104 | 5286 |
| puVar34 | (unique, 0x10001129, 8) | ? | — | 5818 | 11105 | 5287 |
| puVar34 | (unique, 0x10001131, 8) | ? | — | 5822 | 11106 | 5284 |
| puVar34 | (unique, 0x10001139, 8) | ? | — | 5822 | 11107 | 5285 |
| puVar34 | (unique, 0x10001161, 8) | ? | — | 5870 | 11112 | 5242 |
| puVar34 | (unique, 0x10001169, 8) | ? | — | 5870 | 11113 | 5243 |
| puVar34 | (unique, 0x100011a9, 8) | ? | — | 5974 | 11121 | 5147 |
| puVar34 | (unique, 0x100011b1, 8) | ? | — | 5974 | 11122 | 5148 |
| puVar34 | (unique, 0x100011f9, 8) | ? | — | 6023 | 11131 | 5108 |
| puVar34 | (unique, 0x10001201, 8) | ? | — | 6023 | 11132 | 5109 |
| puVar34 | (register, 0x4048, 8) | ? | — | 777 | 10805 | 10028 |
| puVar34 | (register, 0x4048, 8) | ? | — | 897 | 10824 | 9927 |
| puVar34 | (register, 0x4050, 8) | ? | — | 3609 | 10816 | 7207 |
| puVar34 | (register, 0x4060, 8) | ? | — | 729 | 10799 | 10070 |
| puVar34 | (register, 0x4060, 8) | ? | — | 469 | 10792 | 10323 |
| puVar34 | (register, 0x4060, 8) | ? | — | 5975 | 11121 | 5146 |
| puVar34 | (register, 0x4068, 8) | ? | — | 3572 | 10811 | 7239 |
| puVar34 | (register, 0x40e0, 8) | ? | — | 6440 | 11201 | 4761 |
| puVar34 | (register, 0x40e0, 8) | ? | — | 6435 | 6440 | 5 |
| puVar34 | (register, 0x40e0, 8) | ? | — | 6435 | 11139 | 4704 |
| paadVar33 | (register, 0x4048, 8) | ? | — | 50 | 11229 | 11179 |
| uVar32 | (register, 0x4040, 8) | ? | — | 2954 | 3172 | 218 |
| lVar31 | (unique, 0x23700, 8) | ? | — | 2106 | 6437 | 4331 |
| lVar31 | (unique, 0x10001111, 8) | ? | — | 5750 | 11102 | 5352 |
| lVar31 | (unique, 0x10001119, 8) | ? | — | 5750 | 11103 | 5353 |
| lVar31 | (register, 0x4040, 8) | ? | — | 177 | 11008 | 10831 |
| lVar31 | (register, 0x4040, 8) | ? | — | 153 | 5765 | 5612 |
| lVar31 | (register, 0x4040, 8) | ? | — | 3732 | 5765 | 2033 |
| lVar31 | (register, 0x4040, 8) | ? | — | 2277 | 5750 | 3473 |
| lVar31 | (register, 0x40e0, 8) | ? | — | 2106 | 10907 | 8801 |
| lVar31 | (register, 0x40e0, 8) | ? | — | 1701 | 6437 | 4736 |
| iVar30 | (unique, 0x22f00, 4) | ? | — | 2349 | 7009 | 4660 |
| iVar30 | (unique, 0x48f00, 4) | ? | — | 102 | 11149 | 11047 |
| iVar30 | (unique, 0x4f200, 4) | ? | — | 346 | 11147 | 10801 |
| iVar30 | (unique, 0x78c00, 4) | ? | — | 1098 | 6896 | 5798 |
| iVar30 | (register, 0x4040, 4) | ? | — | 1098 | 6896 | 5798 |
| iVar30 | (register, 0x40b0, 4) | ? | — | 1279 | 7009 | 5730 |
| iVar30 | (register, 0x40b0, 4) | ? | — | 7008 | 7009 | 1 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 132 | 9591 | 9459 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9526 | 9591 | 65 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9584 | 9591 | 7 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9541 | 9585 | 44 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9541 | 9570 | 29 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9547 | 9548 | 1 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9548 | 9569 | 21 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9546 | 9570 | 24 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9542 | 9569 | 27 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9542 | 9570 | 28 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9544 | 9545 | 1 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9545 | 9569 | 24 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9543 | 9583 | 40 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9543 | 9569 | 26 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9583 | 9585 | 2 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9572 | 9584 | 12 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9572 | 9582 | 10 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9567 | 9581 | 14 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9527 | 9567 | 40 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9527 | 9566 | 39 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9566 | 9568 | 2 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9568 | 9582 | 14 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9574 | 9582 | 8 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9528 | 9575 | 47 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9528 | 9573 | 45 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9573 | 9575 | 2 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9529 | 9574 | 45 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9532 | 9533 | 1 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9533 | 9534 | 1 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9534 | 9571 | 37 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9529 | 9530 | 1 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9530 | 9531 | 1 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9531 | 9571 | 40 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | ? | — | 9571 | 9572 | 1 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 3752 | 9327 | 5575 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9262 | 9327 | 65 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9320 | 9327 | 7 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9277 | 9321 | 44 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9277 | 9306 | 29 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9283 | 9305 | 22 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9282 | 9306 | 24 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9305 | 9306 | 1 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9280 | 9305 | 25 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9305 | 9319 | 14 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9319 | 9321 | 2 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9308 | 9320 | 12 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9308 | 9318 | 10 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9303 | 9317 | 14 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9263 | 9303 | 40 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9263 | 9302 | 39 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9302 | 9304 | 2 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9304 | 9318 | 14 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9310 | 9318 | 8 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9264 | 9311 | 47 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9264 | 9309 | 45 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9309 | 9311 | 2 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9265 | 9310 | 45 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9268 | 9269 | 1 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9269 | 9270 | 1 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9270 | 9307 | 37 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9265 | 9266 | 1 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9266 | 9267 | 1 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9267 | 9307 | 40 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | ? | — | 9307 | 9308 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9658 | 9723 | 65 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9658 | 9723 | 65 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9709 | 9723 | 14 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9668 | 9721 | 53 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9668 | 9669 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9669 | 9722 | 53 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9718 | 9722 | 4 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9670 | 9719 | 49 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9670 | 9671 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9671 | 9719 | 48 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9712 | 9718 | 6 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9672 | 9712 | 40 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9672 | 9711 | 39 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9709 | 9712 | 3 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9681 | 9720 | 39 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9681 | 9720 | 39 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9682 | 9710 | 28 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9682 | 9708 | 26 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9708 | 9710 | 2 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9709 | 9717 | 8 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9673 | 9717 | 44 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9673 | 9702 | 29 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9679 | 9680 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9680 | 9701 | 21 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9678 | 9702 | 24 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9674 | 9701 | 27 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9674 | 9702 | 28 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9676 | 9677 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9677 | 9701 | 24 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9675 | 9715 | 40 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9675 | 9701 | 26 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9715 | 9717 | 2 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9704 | 9716 | 12 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9704 | 9714 | 10 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9699 | 9713 | 14 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9659 | 9699 | 40 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9659 | 9659 | 0 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 1407 | 9698 | 8291 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9698 | 9700 | 2 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9700 | 9714 | 14 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9706 | 9714 | 8 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9660 | 9707 | 47 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9660 | 9660 | 0 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 1804 | 9705 | 7901 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9705 | 9707 | 2 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9661 | 9706 | 45 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9664 | 9665 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9665 | 9666 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9666 | 9703 | 37 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9661 | 9662 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9662 | 9663 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9663 | 9703 | 40 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9703 | 9704 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9592 | 9657 | 65 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9592 | 9657 | 65 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9643 | 9657 | 14 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9602 | 9655 | 53 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9602 | 9603 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9603 | 9656 | 53 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9652 | 9656 | 4 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9604 | 9653 | 49 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9604 | 9605 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9605 | 9653 | 48 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9646 | 9652 | 6 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9606 | 9646 | 40 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9606 | 9645 | 39 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9643 | 9646 | 3 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9615 | 9654 | 39 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9615 | 9654 | 39 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9616 | 9644 | 28 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9616 | 9642 | 26 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9642 | 9644 | 2 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9643 | 9651 | 8 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9607 | 9651 | 44 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9607 | 9636 | 29 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9613 | 9614 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9614 | 9635 | 21 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9612 | 9636 | 24 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9608 | 9635 | 27 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9608 | 9636 | 28 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9610 | 9611 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9611 | 9635 | 24 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9609 | 9649 | 40 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9609 | 9635 | 26 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9649 | 9651 | 2 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9638 | 9650 | 12 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9638 | 9648 | 10 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9633 | 9647 | 14 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9593 | 9633 | 40 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9593 | 9593 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 1397 | 9632 | 8235 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9632 | 9634 | 2 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9634 | 9648 | 14 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9640 | 9648 | 8 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9594 | 9641 | 47 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9594 | 9594 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 1794 | 9639 | 7845 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9639 | 9641 | 2 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9595 | 9640 | 45 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9598 | 9599 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9599 | 9600 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9600 | 9637 | 37 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9595 | 9596 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9596 | 9597 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9597 | 9637 | 40 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9637 | 9638 | 1 |
| dVar53 | (register, 0x5060, 8) | ? | — | 2788 | 2835 | 47 |
| dVar52 | (register, 0x5000, 8) | ? | — | 2915 | 3185 | 270 |
| dVar52 | (register, 0x5000, 8) | ? | — | 2507 | 2796 | 289 |
| dVar52 | (register, 0x5000, 8) | ? | — | 2823 | 2835 | 12 |
| lVar51 | (unique, 0x23700, 8) | ? | — | 2249 | 6007 | 3758 |
| lVar51 | (unique, 0x100011b9, 8) | ? | — | 6005 | 11123 | 5118 |
| lVar51 | (unique, 0x100011c9, 8) | ? | — | 6005 | 11125 | 5120 |
| lVar51 | (register, 0x4068, 8) | ? | — | 2241 | 6007 | 3766 |
| lVar51 | (register, 0x4068, 8) | ? | — | 2237 | 6007 | 3770 |
| lVar51 | (register, 0x4068, 8) | ? | — | 2236 | 6005 | 3769 |
| lVar51 | (register, 0x40d8, 8) | ? | — | 2092 | 6431 | 4339 |
| lVar51 | (register, 0x40d8, 8) | ? | — | 1727 | 6431 | 4704 |
| lVar51 | (register, 0x40d8, 8) | ? | — | 2092 | 6431 | 4339 |
| fr | (register, 0x4000, 8) | ? | — | 2314 | 10988 | 8674 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9724 | 9789 | 65 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9724 | 9789 | 65 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9775 | 9789 | 14 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9734 | 9787 | 53 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9734 | 9735 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9735 | 9788 | 53 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9784 | 9788 | 4 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9736 | 9785 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar27 | int | (register, 0x4000, 4) |
| iVar27 | int | (register, 0x4000, 4) |
| iVar27 | int | (register, 0x4000, 4) |
| iVar27 | int | (register, 0x4000, 4) |
| iVar27 | int | (register, 0x4000, 4) |
| iVar26 | int | (register, 0x4000, 4) |
| iVar26 | int | (register, 0x4000, 4) |
| iVar25 | int | (register, 0x4000, 4) |
| iVar25 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar29 | (register, 0x4080, 8) | 0x3d5af4 | SUBPIECE@0x3d5af4 |
| uVar29 | (register, 0x4080, 8) | 0x3d5a10 | SUBPIECE@0x3d5a10 |
| iVar27 | (unique, 0x100004bd, 4) | 0x3d55ec | INT_ADD@0x3d55f8 |
| iVar27 | (unique, 0x100004c9, 4) | 0x3d57d4 | INT_ADD@0x3d57e0 |
| iVar27 | (register, 0x4000, 4) | 0x3d5b90 | INT_ADD@0x3d62a4, INT_ADD@0x3d6260 |
| iVar27 | (register, 0x4000, 4) | 0x3d62cc | INT_ADD@0x3d62d4 |
| iVar27 | (register, 0x4070, 4) | 0x3d5750 | INT_ADD@0x3d57a4 |
| iVar26 | (unique, 0x3b200, 4) | 0x3d61a0 | INT_SLESS@0x3d61a8, INT_SEXT@0x3d61b4, INT_SEXT@0x3d61bc |
| iVar26 | (register, 0x4048, 4) | 0x3d5844 | INT_ADD@0x3d5898 |
| iVar26 | (register, 0x4048, 4) | 0x3d55a4 | INT_LEFT@0x3d55b8, INT_NOTEQUAL@0x3d57b0, COPY@0x3d57d0, MULTIEQUAL@0x3d5844, INT_NOTEQ... |
| iVar26 | (register, 0x4098, 4) | 0x3d62cc | INT_ADD@0x3d62d4 |
| iVar25 | (register, 0x4040, 4) | 0x3d55a4 | INT_SUB@0x3d55ac |
| iVar15 | (unique, 0x3b200, 4) | 0x3d55b0 | INT_SEXT@0x3d5b50, INT_EQUAL@0x3d6244 |
| lVar45 | (register, 0x4060, 8) | 0x3d6214 | INT_ADD@0x3d6218 |
| lVar45 | (register, 0x4068, 8) | 0x3d61e0 | INT_ADD@0x3d61f8 |
| pdVar44 | (register, 0x4060, 8) | 0x3d61e0 | PTRADD@0x3d61e0, PTRADD@0x3d61e4, PTRADD@0x3d61e8, PTRADD@0x3d61ec, STORE@0x3d61f0, PTR... |
| uVar43 | (register, 0x4060, 8) | 0x3d5bec | INT_ADD@0x3d5e50 |
| pdVar42 | (register, 0x4058, 8) | 0x3d61c0 | COPY@0x3d61d4, CAST@0x3d6214, PTRADD@0x3d6238 |
| iVar41 | (register, 0x4048, 4) | 0x3d56c8 | INT_ADD@0x3d56d4 |
| iVar41 | (register, 0x4058, 4) | 0x3d55a4 | INT_NOTEQUAL@0x3d55c4, INT_SUB@0x3d55d0, COPY@0x3d55e8, INT_NOTEQUAL@0x3d56a8, INT_SUB@... |
| ppaVar40 | (register, 0x4050, 8) | 0x3d5afc | COPY@0x3d5b00 |
| ppaVar39 | (register, 0x4050, 8) | 0x3d58c8 | COPY@0x3d58cc, CAST@0x3d59bc, CAST@0x3d59bc, CAST@0x3d5a0c, CAST@0x3d5aa4, CAST@0x3d5af... |
| ppaVar39 | (register, 0x40c8, 8) | 0x3d616c | MULTIEQUAL@0x3d5eac |
| ppaVar39 | (register, 0x40c8, 8) | 0x3d5eac | CAST@0x3d6024, CAST@0x3d6148, PTRADD@0x3d614c, CAST@0x3d5f28, CAST@0x3d5f2c, PTRADD@0x3... |
| ppaVar39 | (register, 0x40c8, 8) | 0x3d5e74 | MULTIEQUAL@0x3d5eac |
| ppaVar39 | (register, 0x40c8, 8) | 0x3d5e4c | MULTIEQUAL@0x3d5bec, MULTIEQUAL@0x3d5e74 |
| ppaVar39 | (register, 0x40c8, 8) | 0x3d5e28 | MULTIEQUAL@0x3d5c04, MULTIEQUAL@0x3d5e4c |
| ppaVar39 | (register, 0x40c8, 8) | 0x3d5c04 | CAST@0x3d5d14, CAST@0x3d5d8c, CAST@0x3d5c58, CAST@0x3d5c5c, MULTIEQUAL@0x3d5e28 |
| ppaVar39 | (register, 0x40c8, 8) | 0x3d5bec | MULTIEQUAL@0x3d5c04, MULTIEQUAL@0x3d5e4c |
| puVar38 | (register, 0x4050, 8) | 0x3d57a4 | COPY@0x3d57a8 |
| puVar38 | (register, 0x4058, 8) | 0x3d5afc | COPY@0x3d5b00 |
| puVar38 | (register, 0x4068, 8) | 0x3d5898 | COPY@0x3d589c |
| puVar37 | (register, 0x4050, 8) | 0x3d5750 | COPY@0x3d5754, PTRADD@0x3d57a0, STORE@0x3d57a0 |
| puVar37 | (register, 0x4058, 8) | 0x3d58c8 | COPY@0x3d58cc, PTRADD@0x3d58d0, LOAD@0x3d58d0 |
| puVar37 | (register, 0x4068, 8) | 0x3d5844 | COPY@0x3d5848, PTRADD@0x3d5894, STORE@0x3d5894 |
| puVar37 | (register, 0x40e0, 8) | 0x3d5c04 | PTRADD@0x3d5c04, LOAD@0x3d5c04 |
| paVar36 | (register, 0x4050, 8) | 0x3d56c8 | PTRSUB@0x3d56c8, PTRADD@0x3d56e8 |
| paVar36 | (register, 0x4050, 8) | 0x3d56a4 | MULTIEQUAL@0x3d56c8 |
| paVar36 | (register, 0x4050, 8) | 0x3d55ec | PTRSUB@0x3d55ec, PTRADD@0x3d564c |
| paVar36 | (register, 0x4050, 8) | 0x3d57d4 | PTRSUB@0x3d57d4, PTRADD@0x3d582c |
| paVar36 | (register, 0x4050, 8) | 0x3d55a4 | MULTIEQUAL@0x3d57d4, MULTIEQUAL@0x3d55ec, MULTIEQUAL@0x3d56a4 |
| paVar36 | (register, 0x4098, 8) | 0x3d5eac | PTRSUB@0x3d5eb0, PTRADD@0x3d5eb8, PTRADD@0x3d6178 |
| paVar36 | (register, 0x4098, 8) | 0x3d5e74 | MULTIEQUAL@0x3d5eac |
| paVar36 | (register, 0x4098, 8) | 0x3d5bec | PTRSUB@0x3d5bec, PTRADD@0x3d5c0c, PTRADD@0x3d5e58 |
| puVar34 | (register, 0x4048, 8) | 0x3d5750 | PTRADD@0x3d5750, LOAD@0x3d5750 |
| puVar34 | (register, 0x4048, 8) | 0x3d58c8 | PTRADD@0x3d58c8, LOAD@0x3d58c8 |
| puVar34 | (register, 0x4050, 8) | 0x3d5844 | PTRADD@0x3d5844, LOAD@0x3d5844 |
| puVar34 | (register, 0x4060, 8) | 0x3d56c8 | PTRADD@0x3d5720, STORE@0x3d5720, PTRADD@0x3d5720 |
| puVar34 | (register, 0x4060, 8) | 0x3d55ec | STORE@0x3d563c, PTRADD@0x3d568c, PTRADD@0x3d5690 |
| puVar34 | (register, 0x4060, 8) | 0x3d56a4 | COPY@0x3d56c4 |
| puVar34 | (register, 0x4068, 8) | 0x3d57d4 | PTRADD@0x3d5828, STORE@0x3d5828 |
| puVar34 | (register, 0x40e0, 8) | 0x3d5e74 | CAST@0x3d5eac |
| puVar34 | (register, 0x40e0, 8) | 0x3d5e4c | MULTIEQUAL@0x3d5bec, MULTIEQUAL@0x3d5e74 |
| puVar34 | (register, 0x40e0, 8) | 0x3d5bec | COPY@0x3d5bf4, PTRADD@0x3d5e48, MULTIEQUAL@0x3d5e4c |
| lVar31 | (register, 0x4040, 8) | 0x3d54dc | PTRADD@0x3d54e8, INT_MULT@0x3d54ec |
| lVar31 | (register, 0x4040, 8) | 0x3d61c0 | INT_ADD@0x3d6234, INT_SLESS@0x3d623c |
| lVar31 | (register, 0x40e0, 8) | 0x3d5eac | INT_ADD@0x3d5eac, INT_ADD@0x3d5ff4, INT_ADD@0x3d6074, INT_ADD@0x3d5f90, INT_ADD@0x3d617c |
| iVar30 | (register, 0x4040, 4) | 0x3d58c8 | INT_ADD@0x3d5afc |
| iVar30 | (register, 0x40b0, 4) | 0x3d5b90 | INT_SRIGHT@0x3d5bb8, INT_ADD@0x3d62cc |
| local_540 | (stack, 0xfffffffffffffac0, 8) | 0x3d55a4 | MULTIEQUAL@0x3d58c8, MULTIEQUAL@0x3d5b04, MULTIEQUAL@0x3d5b04 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | 0x3d58c8 | INDIRECT@0x3d59bc, INDIRECT@0x3d5a0c, INDIRECT@0x3d5aa4, INDIRECT@0x3d592c, MULTIEQUAL@... |
| local_540 | (stack, 0xfffffffffffffac0, 8) | 0x3d5a10 | INDIRECT@0x3d5a10 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | 0x3d5af4 | INDIRECT@0x3d5af4 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | 0x3d5afc | MULTIEQUAL@0x3d58c8, MULTIEQUAL@0x3d5b04 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | 0x3d5b04 | MULTIEQUAL@0x3d5b90 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | 0x3d5b90 | MULTIEQUAL@0x3d5bec, MULTIEQUAL@0x3d5e74 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | 0x3d5bec | MULTIEQUAL@0x3d5c04, MULTIEQUAL@0x3d5e4c |
| local_540 | (stack, 0xfffffffffffffac0, 8) | 0x3d5c04 | INDIRECT@0x3d5c28, MULTIEQUAL@0x3d5e28, MULTIEQUAL@0x3d5e28 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | 0x3d5e28 | MULTIEQUAL@0x3d5c04, MULTIEQUAL@0x3d5e4c |
| local_540 | (stack, 0xfffffffffffffac0, 8) | 0x3d5e4c | MULTIEQUAL@0x3d5bec, MULTIEQUAL@0x3d5e74 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | 0x3d5e74 | MULTIEQUAL@0x3d5eac, MULTIEQUAL@0x3d6184 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | 0x3d5eac | INDIRECT@0x3d5ed8, MULTIEQUAL@0x3d616c, MULTIEQUAL@0x3d616c |
| local_540 | (stack, 0xfffffffffffffac0, 8) | 0x3d616c | MULTIEQUAL@0x3d5eac, MULTIEQUAL@0x3d6184 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | 0x3d6184 | INDIRECT@0x3d629c, INDIRECT@0x3d6258 |
| local_540 | (stack, 0xfffffffffffffac0, 8) | 0x3d62cc | MULTIEQUAL@0x3d5b90 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | 0x3d55a4 | MULTIEQUAL@0x3d58c8, MULTIEQUAL@0x3d5b04, MULTIEQUAL@0x3d5b04 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | 0x3d58c8 | INDIRECT@0x3d59bc, INDIRECT@0x3d5a0c, INDIRECT@0x3d5aa4, INDIRECT@0x3d592c, MULTIEQUAL@... |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | 0x3d5a10 | MULTIEQUAL@0x3d5af4 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | 0x3d5af4 | MULTIEQUAL@0x3d5afc |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | 0x3d5afc | MULTIEQUAL@0x3d58c8, MULTIEQUAL@0x3d5b04 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | 0x3d5b04 | MULTIEQUAL@0x3d5b90 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | 0x3d5b90 | MULTIEQUAL@0x3d5bec, MULTIEQUAL@0x3d5e74 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | 0x3d5bec | MULTIEQUAL@0x3d5c04, MULTIEQUAL@0x3d5e4c |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | 0x3d5c04 | INDIRECT@0x3d5c28, MULTIEQUAL@0x3d5e28, MULTIEQUAL@0x3d5e28 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | 0x3d5e28 | MULTIEQUAL@0x3d5c04, MULTIEQUAL@0x3d5e4c |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | 0x3d5e4c | MULTIEQUAL@0x3d5bec, MULTIEQUAL@0x3d5e74 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | 0x3d5e74 | MULTIEQUAL@0x3d5eac, MULTIEQUAL@0x3d6184 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | 0x3d5eac | INDIRECT@0x3d5ed8, MULTIEQUAL@0x3d616c, MULTIEQUAL@0x3d616c |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | 0x3d616c | MULTIEQUAL@0x3d5eac, MULTIEQUAL@0x3d6184 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | 0x3d6184 | INDIRECT@0x3d629c, INDIRECT@0x3d6258 |
| local_560 | (stack, 0xfffffffffffffaa0, 8) | 0x3d62cc | MULTIEQUAL@0x3d5b90 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d55a4 | MULTIEQUAL@0x3d57d4, MULTIEQUAL@0x3d55ec, MULTIEQUAL@0x3d56a4, MULTIEQUAL@0x3d58a0 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d55ec | INDIRECT@0x3d563c |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d56a4 | MULTIEQUAL@0x3d56c8, MULTIEQUAL@0x3d5728 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d56c8 | INDIRECT@0x3d5720 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d5728 | MULTIEQUAL@0x3d5750, MULTIEQUAL@0x3d5b04 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d5750 | INDIRECT@0x3d57a0, MULTIEQUAL@0x3d57a4 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d57a4 | MULTIEQUAL@0x3d5750, MULTIEQUAL@0x3d58a0 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d57d4 | INDIRECT@0x3d5828 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d5844 | INDIRECT@0x3d5894, MULTIEQUAL@0x3d5898 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d5898 | MULTIEQUAL@0x3d5844, MULTIEQUAL@0x3d58a0 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d58a0 | MULTIEQUAL@0x3d58c8, MULTIEQUAL@0x3d5b04 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d58c8 | INDIRECT@0x3d59bc, INDIRECT@0x3d5a0c, INDIRECT@0x3d5aa4, INDIRECT@0x3d592c, MULTIEQUAL@... |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d5a10 | INDIRECT@0x3d5a10 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d5af4 | INDIRECT@0x3d5af4 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d5afc | MULTIEQUAL@0x3d58c8, MULTIEQUAL@0x3d5b04 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d5b04 | MULTIEQUAL@0x3d5b90 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d5b90 | MULTIEQUAL@0x3d5bec, MULTIEQUAL@0x3d5e74 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d5bec | MULTIEQUAL@0x3d5c04, MULTIEQUAL@0x3d5e4c |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d5c04 | INDIRECT@0x3d5c28, MULTIEQUAL@0x3d5e28, MULTIEQUAL@0x3d5e28 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d5e28 | MULTIEQUAL@0x3d5c04, MULTIEQUAL@0x3d5e4c |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d5e4c | MULTIEQUAL@0x3d5bec, MULTIEQUAL@0x3d5e74 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d5e74 | MULTIEQUAL@0x3d5eac, MULTIEQUAL@0x3d6184 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d5eac | INDIRECT@0x3d5ed8, MULTIEQUAL@0x3d616c, MULTIEQUAL@0x3d616c |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d616c | MULTIEQUAL@0x3d5eac, MULTIEQUAL@0x3d6184 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d6184 | INDIRECT@0x3d629c, INDIRECT@0x3d6258 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x3d62cc | MULTIEQUAL@0x3d5b90 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d55a4 | MULTIEQUAL@0x3d57d4, MULTIEQUAL@0x3d55ec, MULTIEQUAL@0x3d56a4, MULTIEQUAL@0x3d58a0 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d55ec | INDIRECT@0x3d563c |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d56a4 | MULTIEQUAL@0x3d56c8, MULTIEQUAL@0x3d5728 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d56c8 | INDIRECT@0x3d5720 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d5728 | MULTIEQUAL@0x3d5750, MULTIEQUAL@0x3d5b04 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d5750 | INDIRECT@0x3d57a0, MULTIEQUAL@0x3d57a4 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d57a4 | MULTIEQUAL@0x3d5750, MULTIEQUAL@0x3d58a0 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d57d4 | INDIRECT@0x3d5828 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d5844 | INDIRECT@0x3d5894, MULTIEQUAL@0x3d5898 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d5898 | MULTIEQUAL@0x3d5844, MULTIEQUAL@0x3d58a0 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d58a0 | MULTIEQUAL@0x3d58c8, MULTIEQUAL@0x3d5b04 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d58c8 | INDIRECT@0x3d59bc, INDIRECT@0x3d5a0c, INDIRECT@0x3d5aa4, INDIRECT@0x3d592c, MULTIEQUAL@... |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d5a10 | INDIRECT@0x3d5a10 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d5af4 | INDIRECT@0x3d5af4 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d5afc | MULTIEQUAL@0x3d58c8, MULTIEQUAL@0x3d5b04 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d5b04 | MULTIEQUAL@0x3d5b90 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d5b90 | MULTIEQUAL@0x3d5bec, MULTIEQUAL@0x3d5e74 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d5bec | MULTIEQUAL@0x3d5c04, MULTIEQUAL@0x3d5e4c |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d5c04 | INDIRECT@0x3d5c28, MULTIEQUAL@0x3d5e28, MULTIEQUAL@0x3d5e28 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d5e28 | MULTIEQUAL@0x3d5c04, MULTIEQUAL@0x3d5e4c |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d5e4c | MULTIEQUAL@0x3d5bec, MULTIEQUAL@0x3d5e74 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d5e74 | MULTIEQUAL@0x3d5eac, MULTIEQUAL@0x3d6184 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d5eac | INDIRECT@0x3d5ed8, MULTIEQUAL@0x3d616c, MULTIEQUAL@0x3d616c |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d616c | MULTIEQUAL@0x3d5eac, MULTIEQUAL@0x3d6184 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d6184 | INDIRECT@0x3d629c, INDIRECT@0x3d6258 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d62cc | MULTIEQUAL@0x3d5b90 |
| lVar51 | (register, 0x4068, 8) | 0x3d6214 | INT_ADD@0x3d6214, INT_ADD@0x3d621c |
| lVar51 | (register, 0x4068, 8) | 0x3d620c | INT_SUB@0x3d620c, INT_LEFT@0x3d6210 |
| lVar51 | (register, 0x40d8, 8) | 0x3d5eac | INT_ADD@0x3d6174 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d55a4 | MULTIEQUAL@0x3d57d4, MULTIEQUAL@0x3d55ec, MULTIEQUAL@0x3d56a4, MULTIEQUAL@0x3d58a0 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d55ec | INDIRECT@0x3d563c |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d56a4 | MULTIEQUAL@0x3d56c8, MULTIEQUAL@0x3d5728 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d56c8 | INDIRECT@0x3d5720 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d5728 | MULTIEQUAL@0x3d5750, MULTIEQUAL@0x3d5b04 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d5750 | INDIRECT@0x3d57a0, MULTIEQUAL@0x3d57a4 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d57a4 | MULTIEQUAL@0x3d5750, MULTIEQUAL@0x3d58a0 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d57d4 | INDIRECT@0x3d5828 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d5844 | INDIRECT@0x3d5894, MULTIEQUAL@0x3d5898 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d5898 | MULTIEQUAL@0x3d5844, MULTIEQUAL@0x3d58a0 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d58a0 | MULTIEQUAL@0x3d58c8, MULTIEQUAL@0x3d5b04 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d58c8 | INDIRECT@0x3d59bc, INDIRECT@0x3d5a0c, INDIRECT@0x3d5aa4, INDIRECT@0x3d592c, MULTIEQUAL@... |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d5a10 | INDIRECT@0x3d5a10 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d5af4 | INDIRECT@0x3d5af4 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d5afc | MULTIEQUAL@0x3d58c8, MULTIEQUAL@0x3d5b04 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d5b04 | MULTIEQUAL@0x3d5b90 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d5b90 | MULTIEQUAL@0x3d5bec, MULTIEQUAL@0x3d5e74 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d5bec | MULTIEQUAL@0x3d5c04, MULTIEQUAL@0x3d5e4c |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d5c04 | INDIRECT@0x3d5c28, MULTIEQUAL@0x3d5e28, MULTIEQUAL@0x3d5e28 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d5e28 | MULTIEQUAL@0x3d5c04, MULTIEQUAL@0x3d5e4c |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d5e4c | MULTIEQUAL@0x3d5bec, MULTIEQUAL@0x3d5e74 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d5e74 | MULTIEQUAL@0x3d5eac, MULTIEQUAL@0x3d6184 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d5eac | INDIRECT@0x3d5ed8, MULTIEQUAL@0x3d616c, MULTIEQUAL@0x3d616c |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d616c | MULTIEQUAL@0x3d5eac, MULTIEQUAL@0x3d6184 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d6184 | INDIRECT@0x3d629c, INDIRECT@0x3d6258 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3d62cc | MULTIEQUAL@0x3d5b90 |
| padVar50 | (register, 0x40d8, 8) | 0x3d5c04 | PTRADD@0x3d5cfc, PTRSUB@0x3d5d00, PTRADD@0x3d5d04, PTRADD@0x3d5d70, PTRADD@0x3d5dd4, PT... |
| padVar49 | (register, 0x40d8, 8) | 0x3d5bec | COPY@0x3d5bf4, PTRSUB@0x3d5e60 |
| uVar48 | (register, 0x40b8, 8) | 0x3d5c04 | INT_SUB@0x3d5e28 |

### SSA Def-Use Graph

Nodes: 565 | Edges: 1741

## Decompiler AST

Nodes: 3841 | Edges: 3840

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d5410 | — |
| block_1 | BlockNode | B1 | 0x3d54b4 | — |
| block_2 | BlockNode | B2 | 0x3d54ac | — |
| block_3 | BlockNode | B3 | 0x3d54dc | — |
| block_4 | BlockNode | B4 | 0x3d558c | — |
| block_5 | BlockNode | B5 | 0x3d5520 | — |
| block_6 | BlockNode | B6 | 0x3d5548 | — |
| block_7 | BlockNode | B7 | 0x3d55a4 | — |
| block_8 | BlockNode | B8 | 0x3d55b0 | — |
| block_9 | BlockNode | B9 | 0x3d55b0 | — |
| block_10 | BlockNode | B10 | 0x3d57b0 | — |
| block_11 | BlockNode | B11 | 0x3d57b4 | — |
| block_12 | BlockNode | B12 | 0x3d57d4 | — |
| block_13 | BlockNode | B13 | 0x3d5834 | — |
| block_14 | BlockNode | B14 | 0x3d5844 | — |
| block_15 | BlockNode | B15 | 0x3d584c | — |
| block_16 | BlockNode | B16 | 0x3d5898 | — |
| block_17 | BlockNode | B17 | 0x3d55c0 | — |
| block_18 | BlockNode | B18 | 0x3d55c8 | — |
| block_19 | BlockNode | B19 | 0x3d55ec | — |
| block_20 | BlockNode | B20 | 0x3d5698 | — |
| block_21 | BlockNode | B21 | 0x3d56a4 | — |
| block_22 | BlockNode | B22 | 0x3d56ac | — |
| block_23 | BlockNode | B23 | 0x3d56c8 | — |
| block_24 | BlockNode | B24 | 0x3d5728 | — |
| block_25 | BlockNode | B25 | 0x3d572c | — |
| block_26 | BlockNode | B26 | 0x3d5750 | — |
| block_27 | BlockNode | B27 | 0x3d5758 | — |
| block_28 | BlockNode | B28 | 0x3d57a4 | — |
| block_29 | BlockNode | B29 | 0x3d58a0 | — |
| block_30 | BlockNode | B30 | 0x3d58a4 | — |
| block_31 | BlockNode | B31 | 0x3d58c8 | — |
| block_32 | BlockNode | B32 | 0x3d58d0 | — |
| block_33 | BlockNode | B33 | 0x3d5978 | — |
| block_34 | BlockNode | B34 | 0x3d58dc | — |
| block_35 | BlockNode | B35 | 0x3d59c8 | — |
| block_36 | BlockNode | B36 | 0x3d58e4 | — |
| block_37 | BlockNode | B37 | 0x3d5a60 | — |
| block_38 | BlockNode | B38 | 0x3d58e8 | — |
| block_39 | BlockNode | B39 | 0x3d5a10 | — |
| block_40 | BlockNode | B40 | 0x3d5af4 | — |
| block_41 | BlockNode | B41 | 0x3d5afc | — |
| block_42 | BlockNode | B42 | 0x3d5b04 | — |
| block_43 | BlockNode | B43 | 0x3d5b90 | — |
| block_44 | BlockNode | B44 | 0x3d5e6c | — |
| block_45 | BlockNode | B45 | 0x3d5bcc | — |
| block_46 | BlockNode | B46 | 0x3d5bec | — |
| block_47 | BlockNode | B47 | 0x3d5c04 | — |
| block_48 | BlockNode | B48 | 0x3d5cfc | — |
| block_49 | BlockNode | B49 | 0x3d5c0c | — |
| block_50 | BlockNode | B50 | 0x3d5d10 | — |
| block_51 | BlockNode | B51 | 0x3d5c1c | — |
| block_52 | BlockNode | B52 | 0x3d5e28 | — |
| block_53 | BlockNode | B53 | 0x3d5e34 | — |
| block_54 | BlockNode | B54 | 0x3d5e4c | — |
| block_55 | BlockNode | B55 | 0x3d5e74 | — |
| block_56 | BlockNode | B56 | 0x3d5e80 | — |
| block_57 | BlockNode | B57 | 0x3d5eac | — |
| block_58 | BlockNode | B58 | 0x3d5ff4 | — |
| block_59 | BlockNode | B59 | 0x3d5eb8 | — |
| block_60 | BlockNode | B60 | 0x3d6014 | — |
| block_61 | BlockNode | B61 | 0x3d5ec8 | — |
| block_62 | BlockNode | B62 | 0x3d616c | — |
| block_63 | BlockNode | B63 | 0x3d6184 | — |
| block_64 | BlockNode | B64 | 0x3d61a0 | — |
| block_65 | BlockNode | B65 | 0x3d61a0 | — |
| block_66 | BlockNode | B66 | 0x3d61ac | — |
| block_67 | BlockNode | B67 | 0x3d61c0 | — |
| block_68 | BlockNode | B68 | 0x3d61c8 | — |
| block_69 | BlockNode | B69 | 0x3d61d4 | — |
| block_70 | BlockNode | B70 | 0x3d61e0 | — |
| block_71 | BlockNode | B71 | 0x3d6204 | — |
| block_72 | BlockNode | B72 | 0x3d620c | — |
| block_73 | BlockNode | B73 | 0x3d6214 | — |
| block_74 | BlockNode | B74 | 0x3d6230 | — |
| block_75 | BlockNode | B75 | 0x3d6240 | — |
| block_76 | BlockNode | B76 | 0x3d6288 | — |
| block_77 | BlockNode | B77 | 0x3d624c | — |
| block_78 | BlockNode | B78 | 0x3d62cc | — |
| block_79 | BlockNode | B79 | 0x3d62dc | — |
| stmt_0 | StmtNode | load | 0x3d5438 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000710, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d5438 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb7f8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d5438 | 2 |
| expr_5 | ExprNode | (unique, 0x10000710, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d5450 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9410, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3d5464 | 4 |
| expr_9 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d5464 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9418, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3d5474 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d547c | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffaa8, 8) (const, 0x0, 8), (const, 0x81c208, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d547c | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffaa0, 8) (const, 0x0, 8), (const, 0x81bd88, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d5494 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffab8, 8) (const, 0x0, 8), (const, 0x81c7f8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d5494 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffab0, 8) (const, 0x0, 8), (const, 0x81c6b8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d5498 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffac0, 8) (const, 0x0, 8), (const, 0x81c9b8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3d54a0 | 12 |
| expr_25 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d54a0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d54a0 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9448, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d54a8 | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4d100, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3d54a8 | 16 |
| expr_33 | ExprNode | None (ram, 0x3d54b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d54ac | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3d54b0 | 18 |
| expr_37 | ExprNode | None (ram, 0x3d54dc, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d54b4 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d54c0 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8), (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3d54c4 | 21 |
| expr_43 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d54c4 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (unique, 0x4d100, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d54c4 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9444, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d54d0 | 24 |
| expr_49 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d54d0 | 25 |
| expr_51 | ExprNode | (unique, 0x100006f0, 8) (const, 0x0, 8), (const, 0x81bc08, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d54d4 | 26 |
| expr_53 | ExprNode | (unique, 0x8800, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d54d4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000738, 8) (unique, 0x8800, 8), (unique, 0x8800, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d54d8 | 28 |
| expr_57 | ExprNode | (unique, 0xda00, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d54d8 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x100006f0, 8), (unique, 0x10000740, 8), (const,... | — | — |
| stmt_60 | StmtNode | load | 0x3d54d8 | 30 |
| expr_61 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0x10001269, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d54d8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d54d8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000740, 8) (unique, 0xda00, 8), (unique, 0x10000738, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d54d8 | 33 |
| expr_67 | ExprNode | (unique, 0x10001269, 8) (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d54dc | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3d54e8 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d54e8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000758, 8) (register, 0x8, 8), (const, 0xfffffffffffffaa0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d54e8 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000758, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x3d54ec | 38 |
| expr_77 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d54ec | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x100006f8, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_80 | StmtNode | load | 0x3d54ec | 40 |
| expr_81 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10001271, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d54ec | 41 |
| expr_83 | ExprNode | (unique, 0x100006f8, 8) (const, 0x0, 8), (const, 0x81ccc8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d54ec | 42 |
| expr_85 | ExprNode | (unique, 0x10001271, 8) (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d54f8 | 43 |
| expr_87 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x93e8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d54fc | 44 |
| expr_89 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x941c, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3d5504 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3d5504 | 46 |
| expr_93 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xc8, 4) | — | — |
| stmt_94 | StmtNode | store | 0x3d550c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x49a00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d550c | 48 |
| expr_97 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xcc, 4) | — | — |
| stmt_98 | StmtNode | load | 0x3d5514 | 49 |
| expr_99 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3d5514 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9454, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d5518 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3d551c | 52 |
| expr_105 | ExprNode | None (ram, 0x3d558c, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d551c | 53 |
| expr_107 | ExprNode | (unique, 0x10001265, 4) (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | load | 0x3d5524 | 54 |
| expr_109 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d5524 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9458, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d552c | 56 |
| expr_113 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3d5530 | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3d5534 | 58 |
| expr_117 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9414, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3d5540 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d5540 | 60 |
| expr_121 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x104, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3d5544 | 61 |
| expr_123 | ExprNode | (unique, 0x2b00, 1) (unique, 0x49a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3d5544 | 62 |
| expr_125 | ExprNode | None (ram, 0x3d55a0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3d5544 | 63 |
| expr_127 | ExprNode | (unique, 0x10001245, 4) (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | call | 0x3d5564 | 64 |
| expr_129 | ExprNode | None (ram, 0x32b650, 8), (unique, 0x10000700, 8), (const, 0x2e, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x3d5564 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffaa0, 8) (stack, 0xfffffffffffffaa0, 8), (const, 0x118, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d5564 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffaa8, 8) (stack, 0xfffffffffffffaa8, 8), (const, 0x118, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3d5564 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffab0, 8) (stack, 0xfffffffffffffab0, 8), (const, 0x118, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d5564 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffab8, 8) (stack, 0xfffffffffffffab8, 8), (const, 0x118, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3d5564 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffac0, 8) (stack, 0xfffffffffffffac0, 8), (const, 0x118, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d5564 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0x118, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d5564 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x118, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3d5564 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x118, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d5564 | 73 |
| expr_147 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x118, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3d5564 | 74 |
| expr_149 | ExprNode | (unique, 0x10000700, 8) (const, 0x81dab4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3d556c | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3d5574 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d5574 | 77 |
| expr_155 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x121, 4) | — | — |
| stmt_156 | StmtNode | load | 0x3d557c | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3d5580 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x3d5588 | 80 |
| expr_161 | ExprNode | None (ram, 0x3d55a4, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3d5588 | 81 |
| expr_163 | ExprNode | (unique, 0x10001241, 4) (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3d5588 | 82 |
| expr_165 | ExprNode | (unique, 0x1000124d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3d5590 | 83 |
| expr_167 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9414, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3d5598 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x49a00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3d5598 | 85 |
| expr_171 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xe6b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3d559c | 86 |
| expr_173 | ExprNode | (unique, 0x10001249, 4) (unique, 0x49a00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d55a4 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3d55a4 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_178 | StmtNode | assignment | 0x3d55a4 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x... | — | — |
| stmt_180 | StmtNode | assignment | 0x3d55a4 | 90 |
| expr_181 | ExprNode | (register, 0x4058, 4) (unique, 0x10001241, 4), (unique, 0x10001245, 4), (uniq... | — | — |
| stmt_182 | StmtNode | assignment | 0x3d55a4 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 4) (unique, 0x1000124d, 4), (unique, 0x10001265, 4), (uniq... | — | — |
| stmt_184 | StmtNode | assignment | 0x3d55a4 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffaa0, 8) (stack, 0xfffffffffffffaa0, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x3d55a4 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffaa8, 8) (stack, 0xfffffffffffffaa8, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x3d55a4 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffab0, 8) (stack, 0xfffffffffffffab0, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x3d55a4 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffab8, 8) (stack, 0xfffffffffffffab8, 8), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x3d55a4 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffac0, 8) (stack, 0xfffffffffffffac0, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x3d55a4 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x3d55a4 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x3d55a4 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x3d55a4 | 100 |
| expr_201 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3d55a4 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffa10, 8) (register, 0x4000, 8), (const, 0x9414, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3d55a8 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3d55ac | 103 |
| expr_207 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3d55b0 | 104 |
| expr_209 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x3d55b0 | 105 |
| expr_211 | ExprNode | None (const, 0x2, 1), (unique, 0x100006da, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3d55b0 | 106 |
| expr_213 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10001109, 4), (unique, 0x1000110d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3d55b0 | 107 |
| expr_215 | ExprNode | (unique, 0x100006da, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3d55b0 | 108 |
| expr_217 | ExprNode | (unique, 0x10001109, 4) (unique, 0x3b200, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3d55b0 | 109 |
| expr_219 | ExprNode | (unique, 0x1000110d, 4) (unique, 0x49a00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3d55b8 | 110 |
| expr_221 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3d55b8 | 111 |
| expr_223 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3d55b8 | 112 |
| expr_225 | ExprNode | (unique, 0x4f200, 4) (register, 0x4048, 4), (unique, 0x4f000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3d55bc | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x3d55bc | 114 |
| expr_229 | ExprNode | None (ram, 0x3d57b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3d55c0 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3d55c4 | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x3d55c4 | 117 |
| expr_235 | ExprNode | None (ram, 0x3d56a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3d55d0 | 118 |
| expr_237 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3d55d0 | 119 |
| expr_239 | ExprNode | (register, 0x4088, 8) (unique, 0x78c00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3d55d8 | 120 |
| expr_241 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3d55dc | 121 |
| expr_243 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3d55e8 | 122 |
| expr_245 | ExprNode | (unique, 0x10001259, 4) (register, 0x4058, 4) | — | — |
| stmt_246 | StmtNode | load | 0x3d55ec | 123 |
| expr_247 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100007b8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3d55ec | 124 |
| expr_249 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x22800, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3d55ec | 125 |
| expr_251 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3d55ec | 126 |
| expr_253 | ExprNode | (unique, 0x100004bd, 4) (unique, 0x10001259, 4), (unique, 0x78c00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3d55ec | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x3d55ec | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x3d55ec | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x3d55ec | 130 |
| expr_261 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3d55ec | 131 |
| expr_263 | ExprNode | (unique, 0x100007b8, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3d55f0 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3d55f0 | 133 |
| expr_267 | ExprNode | (register, 0x4010, 8) (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | load | 0x3d55f4 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3d55f8 | 135 |
| expr_271 | ExprNode | (unique, 0x78c00, 4) (unique, 0x100004bd, 4), (const, 0xffffffff, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3d55fc | 136 |
| expr_273 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3d55fc | 137 |
| expr_275 | ExprNode | (register, 0x4008, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_276 | StmtNode | load | 0x3d5600 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3d5604 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | load | 0x3d5604 | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3d5608 | 141 |
| expr_283 | ExprNode | (unique, 0x26500, 4) (unique, 0x10001281, 4), (const, 0x3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3d5608 | 142 |
| expr_285 | ExprNode | (unique, 0x10001281, 4) (unique, 0x23d00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3d560c | 143 |
| expr_287 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3d560c | 144 |
| expr_289 | ExprNode | (unique, 0x22800, 8) (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3d5610 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | load | 0x3d5610 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3d5614 | 147 |
| expr_295 | ExprNode | (unique, 0x1000069d, 2) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_296 | StmtNode | store | 0x3d5618 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3d5618 | 149 |
| expr_299 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1b6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3d561c | 150 |
| expr_301 | ExprNode | (unique, 0x79a00, 4) (const, 0x18, 4), (register, 0x4008, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3d561c | 151 |
| expr_303 | ExprNode | (register, 0x4030, 8) (unique, 0x79a00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3d5620 | 152 |
| expr_305 | ExprNode | (unique, 0x29600, 8) (unique, 0x1000069f, 3) | — | — |
| stmt_306 | StmtNode | assignment | 0x3d5620 | 153 |
| expr_307 | ExprNode | (unique, 0x1000069f, 3) (unique, 0x1000069d, 2), (unique, 0x4a100, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3d5624 | 154 |
| expr_309 | ExprNode | (unique, 0x4f500, 8) (register, 0x4010, 8), (const, 0x3f, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3d5624 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (unique, 0x29600, 8), (unique, 0x4f500, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3d5628 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0xffffff, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3d562c | 157 |
| expr_315 | ExprNode | (unique, 0x50700, 8) (register, 0x4030, 8), (const, 0x3f, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3d562c | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x50700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3d5630 | 159 |
| expr_319 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3d5634 | 160 |
| expr_321 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3d5634 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | store | 0x3d5638 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3d5638 | 163 |
| expr_327 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1d3, 4) | — | — |
| stmt_328 | StmtNode | store | 0x3d563c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x24300, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3d563c | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0x1d5, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3d563c | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x1d5, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3d563c | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x1d5, 4) | — | — |
| stmt_336 | StmtNode | load | 0x3d5640 | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3d5640 | 169 |
| expr_339 | ExprNode | (register, 0x4018, 8) (unique, 0x48f00, 4) | — | — |
| stmt_340 | StmtNode | load | 0x3d5644 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3d5648 | 171 |
| expr_343 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3d5648 | 172 |
| expr_345 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3d5648 | 173 |
| expr_347 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3d5648 | 174 |
| expr_349 | ExprNode | (register, 0x4008, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x3d564c | 175 |
| expr_351 | ExprNode | (unique, 0xb700, 8) (unique, 0x4f200, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3d564c | 176 |
| expr_353 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3d5650 | 177 |
| expr_355 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_356 | StmtNode | load | 0x3d5654 | 178 |
| expr_357 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3d5658 | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_360 | StmtNode | load | 0x3d5658 | 180 |
| expr_361 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3d565c | 181 |
| expr_363 | ExprNode | (unique, 0x26500, 4) (unique, 0x10001285, 4), (const, 0x3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3d565c | 182 |
| expr_365 | ExprNode | (unique, 0x10001285, 4) (unique, 0x23d00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3d5660 | 183 |
| expr_367 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3d5660 | 184 |
| expr_369 | ExprNode | (unique, 0x22800, 8) (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3d5664 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | load | 0x3d5664 | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3d5668 | 187 |
| expr_375 | ExprNode | (unique, 0x100006a2, 2) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3d566c | 188 |
| expr_377 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_378 | StmtNode | store | 0x3d5670 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3d5670 | 190 |
| expr_381 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x218, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3d5674 | 191 |
| expr_383 | ExprNode | (unique, 0x29600, 8) (unique, 0x100006a4, 3) | — | — |
| stmt_384 | StmtNode | assignment | 0x3d5674 | 192 |
| expr_385 | ExprNode | (unique, 0x100006a4, 3) (unique, 0x100006a2, 2), (unique, 0x4a100, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x3d5678 | 193 |
| expr_387 | ExprNode | (unique, 0x4f500, 8) (register, 0x4018, 8), (const, 0x3f, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3d5678 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (unique, 0x29600, 8), (unique, 0x4f500, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3d567c | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0xffffff, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3d5680 | 196 |
| expr_393 | ExprNode | (unique, 0x50700, 8) (register, 0x4030, 8), (const, 0x3f, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3d5680 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x50700, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3d5684 | 198 |
| expr_397 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3d5684 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | store | 0x3d5688 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3d5688 | 201 |
| expr_403 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x231, 4) | — | — |
| stmt_404 | StmtNode | store | 0x3d568c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3d568c | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0x233, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3d568c | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x233, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3d568c | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x233, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3d568c | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3d5690 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3d5694 | 208 |
| expr_417 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x3d5694 | 209 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d5438 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000710, 8) | exact |
| 1 | 0x3d5438 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb7f8, 8) | inferred |
| 2 | 0x3d5438 | (unique, 0x10000710, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000710, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3d5450 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9410, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9410, 8) | inferred |
| 4 | 0x3d5464 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3d5464 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9418, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9418, 8) | inferred |
| 6 | 0x3d5474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 7 | 0x3d547c | (stack, 0xfffffffffffffaa8, 8) = ptrsub((const, 0x0, 8), (const, 0x81c208, 8)) | (stack, 0xfffffffffffffaa8, 8) | (const, 0x0, 8), (const, 0x81c208, 8) | inferred |
| 8 | 0x3d547c | (stack, 0xfffffffffffffaa0, 8) = ptrsub((const, 0x0, 8), (const, 0x81bd88, 8)) | (stack, 0xfffffffffffffaa0, 8) | (const, 0x0, 8), (const, 0x81bd88, 8) | inferred |
| 9 | 0x3d5494 | (stack, 0xfffffffffffffab8, 8) = ptrsub((const, 0x0, 8), (const, 0x81c7f8, 8)) | (stack, 0xfffffffffffffab8, 8) | (const, 0x0, 8), (const, 0x81c7f8, 8) | inferred |
| 10 | 0x3d5494 | (stack, 0xfffffffffffffab0, 8) = ptrsub((const, 0x0, 8), (const, 0x81c6b8, 8)) | (stack, 0xfffffffffffffab0, 8) | (const, 0x0, 8), (const, 0x81c6b8, 8) | inferred |
| 11 | 0x3d5498 | (stack, 0xfffffffffffffac0, 8) = ptrsub((const, 0x0, 8), (const, 0x81c9b8, 8)) | (stack, 0xfffffffffffffac0, 8) | (const, 0x0, 8), (const, 0x81c9b8, 8) | inferred |
| 12 | 0x3d54a0 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x3d54a0 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 14 | 0x3d54a0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9448, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9448, 8) | inferred |
| 15 | 0x3d54a8 | (unique, 0x2b00, 1) = int_sless((unique, 0x4d100, 4), (const, 0x3, 4)) | (unique, 0x2b00, 1) | (unique, 0x4d100, 4), (const, 0x3, 4) | inferred |
| 16 | 0x3d54a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x3d54b4, 1) |  | (ram, 0x3d54b4, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x3d54ac | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 18 | 0x3d54b0 | branch((ram, 0x3d54dc, 1)) |  | (ram, 0x3d54dc, 1) | inferred |
| 19 | 0x3d54b4 | (register, 0x4048, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x3d54c0 | (register, 0x4048, 8) = (const, 0x2, 8) - (register, 0x4048, 8) | (register, 0x4048, 8) | (const, 0x2, 8), (register, 0x4048, 8) | exact |
| 21 | 0x3d54c4 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x3d54c4 | (register, 0x4050, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4050, 8) | (unique, 0x4d100, 4) | inferred |
| 23 | 0x3d54c4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9444, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9444, 8) | inferred |
| 24 | 0x3d54d0 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 25 | 0x3d54d0 | (unique, 0x100006f0, 8) = ptrsub((const, 0x0, 8), (const, 0x81bc08, 8)) | (unique, 0x100006f0, 8) | (const, 0x0, 8), (const, 0x81bc08, 8) | inferred |
| 26 | 0x3d54d4 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 27 | 0x3d54d4 | (unique, 0x10000738, 8) = (unique, 0x8800, 8) + (unique, 0x8800, 8) | (unique, 0x10000738, 8) | (unique, 0x8800, 8), (unique, 0x8800, 8) | exact |
| 28 | 0x3d54d8 | (unique, 0xda00, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 29 | 0x3d54d8 | (unique, 0xe300, 8) = ptradd((unique, 0x100006f0, 8), (unique, 0x10000740, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100006f0, 8), (unique, 0x10000740, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3d54d8 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0x10001269, 8) | exact |
| 31 | 0x3d54d8 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 32 | 0x3d54d8 | (unique, 0x10000740, 8) = (unique, 0xda00, 8) + (unique, 0x10000738, 8) | (unique, 0x10000740, 8) | (unique, 0xda00, 8), (unique, 0x10000738, 8) | exact |
| 33 | 0x3d54d8 | (unique, 0x10001269, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001269, 8) | (unique, 0xe300, 8) | inferred |
| 34 | 0x3d54dc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 35 | 0x3d54e8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x3d54e8 | (unique, 0x10000758, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffaa0, 8)) | (unique, 0x10000758, 8) | (register, 0x8, 8), (const, 0xfffffffffffffaa0, 8) | inferred |
| 37 | 0x3d54e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000758, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000758, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3d54ec | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 39 | 0x3d54ec | (unique, 0xe300, 8) = ptradd((unique, 0x100006f8, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100006f8, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3d54ec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001271, 8) | exact |
| 41 | 0x3d54ec | (unique, 0x100006f8, 8) = ptrsub((const, 0x0, 8), (const, 0x81ccc8, 8)) | (unique, 0x100006f8, 8) | (const, 0x0, 8), (const, 0x81ccc8, 8) | inferred |
| 42 | 0x3d54ec | (unique, 0x10001271, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001271, 8) | (unique, 0xe300, 8) | inferred |
| 43 | 0x3d54f8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x93e8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x93e8, 8) | inferred |
| 44 | 0x3d54fc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x941c, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x941c, 8) | inferred |
| 45 | 0x3d5504 | *((unique, 0x24100, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 8) | exact |
| 46 | 0x3d5504 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xc8, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xc8, 4) | inferred |
| 47 | 0x3d550c | *((unique, 0x24100, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x49a00, 4) | exact |
| 48 | 0x3d550c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xcc, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xcc, 4) | inferred |
| 49 | 0x3d5514 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x3d5514 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9454, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9454, 8) | inferred |
| 51 | 0x3d5518 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 52 | 0x3d551c | if ((register, 0x108, 1)) goto (ram, 0x3d558c, 1) |  | (ram, 0x3d558c, 1), (register, 0x108, 1) | inferred |
| 53 | 0x3d551c | (unique, 0x10001265, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10001265, 4) | (unique, 0x48f00, 4) | inferred |
| 54 | 0x3d5524 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x3d5524 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9458, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9458, 8) | inferred |
| 56 | 0x3d552c | (unique, 0x4fd00, 4) = int_mult((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 57 | 0x3d5530 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x4, 4) | exact |
| 58 | 0x3d5534 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9414, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9414, 8) | inferred |
| 59 | 0x3d5540 | *((unique, 0x24100, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22f00, 4) | exact |
| 60 | 0x3d5540 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x104, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x104, 4) | inferred |
| 61 | 0x3d5544 | (unique, 0x2b00, 1) = int_sless((unique, 0x49a00, 4), (unique, 0x22f00, 4)) | (unique, 0x2b00, 1) | (unique, 0x49a00, 4), (unique, 0x22f00, 4) | inferred |
| 62 | 0x3d5544 | if ((unique, 0x2b00, 1)) goto (ram, 0x3d55a0, 1) |  | (ram, 0x3d55a0, 1), (unique, 0x2b00, 1) | inferred |
| 63 | 0x3d5544 | (unique, 0x10001245, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10001245, 4) | (unique, 0x22f00, 4) | inferred |
| 64 | 0x3d5564 | (ram, 0x32b650, 8)((unique, 0x10000700, 8), (const, 0x2e, 8), (const, 0x1, 8), (ram, 0xe3e340, 8)) |  | (ram, 0x32b650, 8), (unique, 0x10000700, 8), (const, 0x2e, 8), (con... | inferred |
| 65 | 0x3d5564 | (stack, 0xfffffffffffffaa0, 8) = indirect((stack, 0xfffffffffffffaa0, 8), (const, 0x118, 4)) | (stack, 0xfffffffffffffaa0, 8) | (stack, 0xfffffffffffffaa0, 8), (const, 0x118, 4) | inferred |
| 66 | 0x3d5564 | (stack, 0xfffffffffffffaa8, 8) = indirect((stack, 0xfffffffffffffaa8, 8), (const, 0x118, 4)) | (stack, 0xfffffffffffffaa8, 8) | (stack, 0xfffffffffffffaa8, 8), (const, 0x118, 4) | inferred |
| 67 | 0x3d5564 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x118, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x118, 4) | inferred |
| 68 | 0x3d5564 | (stack, 0xfffffffffffffab8, 8) = indirect((stack, 0xfffffffffffffab8, 8), (const, 0x118, 4)) | (stack, 0xfffffffffffffab8, 8) | (stack, 0xfffffffffffffab8, 8), (const, 0x118, 4) | inferred |
| 69 | 0x3d5564 | (stack, 0xfffffffffffffac0, 8) = indirect((stack, 0xfffffffffffffac0, 8), (const, 0x118, 4)) | (stack, 0xfffffffffffffac0, 8) | (stack, 0xfffffffffffffac0, 8), (const, 0x118, 4) | inferred |
| 70 | 0x3d5564 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x118, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x118, 4) | inferred |
| 71 | 0x3d5564 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x118, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x118, 4) | inferred |
| 72 | 0x3d5564 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x118, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x118, 4) | inferred |
| 73 | 0x3d5564 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x118, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x118, 4) | inferred |
| 74 | 0x3d5564 | (unique, 0x10000700, 8) = copy((const, 0x81dab4, 8)) | (unique, 0x10000700, 8) | (const, 0x81dab4, 8) | inferred |
| 75 | 0x3d556c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 76 | 0x3d5574 | *((unique, 0x24100, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4) | exact |
| 77 | 0x3d5574 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x121, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x121, 4) | inferred |
| 78 | 0x3d557c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 79 | 0x3d5580 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 80 | 0x3d5588 | branch((ram, 0x3d55a4, 1)) |  | (ram, 0x3d55a4, 1) | inferred |
| 81 | 0x3d5588 | (unique, 0x10001241, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10001241, 4) | (unique, 0x48f00, 4) | inferred |
| 82 | 0x3d5588 | (unique, 0x1000124d, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000124d, 4) | (unique, 0x48f00, 4) | inferred |
| 83 | 0x3d5590 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9414, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9414, 8) | inferred |
| 84 | 0x3d5598 | *((unique, 0x24100, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x49a00, 4) | exact |
| 85 | 0x3d5598 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xe6b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xe6b, 4) | inferred |
| 86 | 0x3d559c | (unique, 0x10001249, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x10001249, 4) | (unique, 0x49a00, 4) | inferred |
| 87 | 0x3d55a4 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 88 | 0x3d55a4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 89 | 0x3d55a4 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 90 | 0x3d55a4 | (register, 0x4058, 4) = phi((unique, 0x10001241, 4), (unique, 0x10001245, 4), (unique, 0x10001249, 4)) | (register, 0x4058, 4) | (unique, 0x10001241, 4), (unique, 0x10001245, 4), (unique, 0x100012... | inferred |
| 91 | 0x3d55a4 | (register, 0x4040, 4) = phi((unique, 0x1000124d, 4), (unique, 0x10001265, 4), (unique, 0x10001265, 4)) | (register, 0x4040, 4) | (unique, 0x1000124d, 4), (unique, 0x10001265, 4), (unique, 0x100012... | inferred |
| 92 | 0x3d55a4 | (stack, 0xfffffffffffffaa0, 8) = phi((stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8)) | (stack, 0xfffffffffffffaa0, 8) | (stack, 0xfffffffffffffaa0, 8), (stack, 0xfffffffffffffaa0, 8), (st... | inferred |
| 93 | 0x3d55a4 | (stack, 0xfffffffffffffaa8, 8) = phi((stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8)) | (stack, 0xfffffffffffffaa8, 8) | (stack, 0xfffffffffffffaa8, 8), (stack, 0xfffffffffffffaa8, 8), (st... | inferred |
| 94 | 0x3d55a4 | (stack, 0xfffffffffffffab0, 8) = phi((stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (st... | inferred |
| 95 | 0x3d55a4 | (stack, 0xfffffffffffffab8, 8) = phi((stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8)) | (stack, 0xfffffffffffffab8, 8) | (stack, 0xfffffffffffffab8, 8), (stack, 0xfffffffffffffab8, 8), (st... | inferred |
| 96 | 0x3d55a4 | (stack, 0xfffffffffffffac0, 8) = phi((stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8)) | (stack, 0xfffffffffffffac0, 8) | (stack, 0xfffffffffffffac0, 8), (stack, 0xfffffffffffffac0, 8), (st... | inferred |
| 97 | 0x3d55a4 | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (st... | inferred |
| 98 | 0x3d55a4 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (st... | inferred |
| 99 | 0x3d55a4 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (st... | inferred |
| 100 | 0x3d55a4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 101 | 0x3d55a4 | (stack, 0xfffffffffffffa10, 8) = ptrsub((register, 0x4000, 8), (const, 0x9414, 8)) | (stack, 0xfffffffffffffa10, 8) | (register, 0x4000, 8), (const, 0x9414, 8) | inferred |
| 102 | 0x3d55a8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 103 | 0x3d55ac | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 104 | 0x3d55b0 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x3d55b0 | if ((unique, 0x100006da, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100006da, 1) | inferred |
| 106 | 0x3d55b0 | (unique, 0x3b200, 4) = phi((unique, 0x10001109, 4), (unique, 0x1000110d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10001109, 4), (unique, 0x1000110d, 4) | inferred |
| 107 | 0x3d55b0 | (unique, 0x100006da, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100006da, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 108 | 0x3d55b0 | (unique, 0x10001109, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10001109, 4) | (unique, 0x3b200, 4) | inferred |
| 109 | 0x3d55b0 | (unique, 0x1000110d, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x1000110d, 4) | (unique, 0x49a00, 4) | inferred |
| 110 | 0x3d55b8 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 111 | 0x3d55b8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 112 | 0x3d55b8 | (unique, 0x4f200, 4) = int_left((register, 0x4048, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4048, 4), (unique, 0x4f000, 8) | inferred |
| 113 | 0x3d55bc | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 114 | 0x3d55bc | if ((unique, 0x31500, 1)) goto (ram, 0x3d57b0, 1) |  | (ram, 0x3d57b0, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x3d55c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 116 | 0x3d55c4 | (unique, 0x31500, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 117 | 0x3d55c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3d56a4, 1) |  | (ram, 0x3d56a4, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x3d55d0 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 119 | 0x3d55d0 | (register, 0x4088, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4088, 8) | (unique, 0x78c00, 4) | inferred |
| 120 | 0x3d55d8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 121 | 0x3d55dc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 122 | 0x3d55e8 | (unique, 0x10001259, 4) = copy((register, 0x4058, 4)) | (unique, 0x10001259, 4) | (register, 0x4058, 4) | inferred |
| 123 | 0x3d55ec | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100007b8, 8) | exact |
| 124 | 0x3d55ec | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x22800, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x22800, 8) | inferred |
| 125 | 0x3d55ec | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 126 | 0x3d55ec | (unique, 0x100004bd, 4) = phi((unique, 0x10001259, 4), (unique, 0x78c00, 4)) | (unique, 0x100004bd, 4) | (unique, 0x10001259, 4), (unique, 0x78c00, 4) | inferred |
| 127 | 0x3d55ec | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8) | inferred |
| 128 | 0x3d55ec | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 129 | 0x3d55ec | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 130 | 0x3d55ec | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 131 | 0x3d55ec | (unique, 0x100007b8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100007b8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 132 | 0x3d55f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 133 | 0x3d55f0 | (register, 0x4010, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4010, 8) | (unique, 0x48f00, 4) | inferred |
| 134 | 0x3d55f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 135 | 0x3d55f8 | (unique, 0x78c00, 4) = (unique, 0x100004bd, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x100004bd, 4), (const, 0xffffffff, 4) | exact |
| 136 | 0x3d55fc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | exact |
| 137 | 0x3d55fc | (register, 0x4008, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 4) | (unique, 0x4bb00, 2) | inferred |
| 138 | 0x3d5600 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 139 | 0x3d5604 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 140 | 0x3d5604 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x3d5608 | (unique, 0x26500, 4) = int_sright((unique, 0x10001281, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10001281, 4), (const, 0x3, 4) | inferred |
| 142 | 0x3d5608 | (unique, 0x10001281, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10001281, 4) | (unique, 0x23d00, 4) | inferred |
| 143 | 0x3d560c | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 144 | 0x3d560c | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 145 | 0x3d5610 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 146 | 0x3d5610 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x3d5614 | (unique, 0x1000069d, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x1000069d, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 148 | 0x3d5618 | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 149 | 0x3d5618 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1b6, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1b6, 4) | inferred |
| 150 | 0x3d561c | (unique, 0x79a00, 4) = (const, 0x18, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (const, 0x18, 4), (register, 0x4008, 4) | exact |
| 151 | 0x3d561c | (register, 0x4030, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4030, 8) | (unique, 0x79a00, 4) | inferred |
| 152 | 0x3d5620 | (unique, 0x29600, 8) = int_zext((unique, 0x1000069f, 3)) | (unique, 0x29600, 8) | (unique, 0x1000069f, 3) | inferred |
| 153 | 0x3d5620 | (unique, 0x1000069f, 3) = piece((unique, 0x1000069d, 2), (unique, 0x4a100, 1)) | (unique, 0x1000069f, 3) | (unique, 0x1000069d, 2), (unique, 0x4a100, 1) | inferred |
| 154 | 0x3d5624 | (unique, 0x4f500, 8) = int_and((register, 0x4010, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4010, 8), (const, 0x3f, 8) | inferred |
| 155 | 0x3d5624 | (register, 0x4000, 8) = int_left((unique, 0x29600, 8), (unique, 0x4f500, 8)) | (register, 0x4000, 8) | (unique, 0x29600, 8), (unique, 0x4f500, 8) | inferred |
| 156 | 0x3d5628 | (register, 0x4000, 8) = int_and((register, 0x4000, 8), (const, 0xffffff, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0xffffff, 8) | inferred |
| 157 | 0x3d562c | (unique, 0x50700, 8) = int_and((register, 0x4030, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4030, 8), (const, 0x3f, 8) | inferred |
| 158 | 0x3d562c | (register, 0x4000, 8) = int_right((register, 0x4000, 8), (unique, 0x50700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x50700, 8) | inferred |
| 159 | 0x3d5630 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 160 | 0x3d5634 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 161 | 0x3d5634 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 162 | 0x3d5638 | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 163 | 0x3d5638 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1d3, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1d3, 4) | inferred |
| 164 | 0x3d563c | *((register, 0x4060, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x24300, 4) | exact |
| 165 | 0x3d563c | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x1d5, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x1d5, 4) | inferred |
| 166 | 0x3d563c | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x1d5, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x1d5, 4) | inferred |
| 167 | 0x3d563c | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x1d5, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x1d5, 4) | inferred |
| 168 | 0x3d5640 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 169 | 0x3d5640 | (register, 0x4018, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4018, 8) | (unique, 0x48f00, 4) | inferred |
| 170 | 0x3d5644 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 171 | 0x3d5648 | (unique, 0x4ee00, 4) = int_and((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 172 | 0x3d5648 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 173 | 0x3d5648 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 174 | 0x3d5648 | (register, 0x4008, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 4) | (unique, 0x4bb00, 2) | inferred |
| 175 | 0x3d564c | (unique, 0xb700, 8) = int_sext((unique, 0x4f200, 4)) | (unique, 0xb700, 8) | (unique, 0x4f200, 4) | inferred |
| 176 | 0x3d564c | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 177 | 0x3d5650 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | exact |
| 178 | 0x3d5654 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 179 | 0x3d5658 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 180 | 0x3d5658 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 181 | 0x3d565c | (unique, 0x26500, 4) = int_sright((unique, 0x10001285, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10001285, 4), (const, 0x3, 4) | inferred |
| 182 | 0x3d565c | (unique, 0x10001285, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10001285, 4) | (unique, 0x23d00, 4) | inferred |
| 183 | 0x3d5660 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 184 | 0x3d5660 | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 185 | 0x3d5664 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 186 | 0x3d5664 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 187 | 0x3d5668 | (unique, 0x100006a2, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x100006a2, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 188 | 0x3d566c | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 189 | 0x3d5670 | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 190 | 0x3d5670 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x218, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x218, 4) | inferred |
| 191 | 0x3d5674 | (unique, 0x29600, 8) = int_zext((unique, 0x100006a4, 3)) | (unique, 0x29600, 8) | (unique, 0x100006a4, 3) | inferred |
| 192 | 0x3d5674 | (unique, 0x100006a4, 3) = piece((unique, 0x100006a2, 2), (unique, 0x4a100, 1)) | (unique, 0x100006a4, 3) | (unique, 0x100006a2, 2), (unique, 0x4a100, 1) | inferred |
| 193 | 0x3d5678 | (unique, 0x4f500, 8) = int_and((register, 0x4018, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4018, 8), (const, 0x3f, 8) | inferred |
| 194 | 0x3d5678 | (register, 0x4000, 8) = int_left((unique, 0x29600, 8), (unique, 0x4f500, 8)) | (register, 0x4000, 8) | (unique, 0x29600, 8), (unique, 0x4f500, 8) | inferred |
| 195 | 0x3d567c | (register, 0x4000, 8) = int_and((register, 0x4000, 8), (const, 0xffffff, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0xffffff, 8) | inferred |
| 196 | 0x3d5680 | (unique, 0x50700, 8) = int_and((register, 0x4030, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4030, 8), (const, 0x3f, 8) | inferred |
| 197 | 0x3d5680 | (register, 0x4000, 8) = int_right((register, 0x4000, 8), (unique, 0x50700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x50700, 8) | inferred |
| 198 | 0x3d5684 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 199 | 0x3d5684 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 200 | 0x3d5688 | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 201 | 0x3d5688 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x231, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x231, 4) | inferred |
| 202 | 0x3d568c | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 203 | 0x3d568c | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x233, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x233, 4) | inferred |
| 204 | 0x3d568c | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x233, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x233, 4) | inferred |
| 205 | 0x3d568c | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x233, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x233, 4) | inferred |
| 206 | 0x3d568c | (unique, 0xc000, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 207 | 0x3d5690 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 208 | 0x3d5694 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 209 | 0x3d5694 | if ((unique, 0x31300, 1)) goto (ram, 0x3d55ec, 1) |  | (ram, 0x3d55ec, 1), (unique, 0x31300, 1) | inferred |
| 210 | 0x3d56a0 | (unique, 0x10000ea1, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x10000ea1, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 211 | 0x3d56a0 | (unique, 0x10001081, 8) = int_mult((register, 0x4088, 8), (const, 0x2, 8)) | (unique, 0x10001081, 8) | (register, 0x4088, 8), (const, 0x2, 8) | inferred |
| 212 | 0x3d56a0 | (unique, 0x10001089, 8) = (unique, 0x10001081, 8) + (const, 0x2, 8) | (unique, 0x10001089, 8) | (unique, 0x10001081, 8), (const, 0x2, 8) | exact |
| 213 | 0x3d56a0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000ea1, 8), (unique, 0x10001089, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ea1, 8), (unique, 0x10001089, 8), (const, 0x4, 8) | inferred |
| 214 | 0x3d56a4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x22800, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x22800, 8) | inferred |
| 215 | 0x3d56a4 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 216 | 0x3d56a4 | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8) | inferred |
| 217 | 0x3d56a4 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 218 | 0x3d56a4 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 219 | 0x3d56a4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 220 | 0x3d56a8 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 4), (register, 0x4058, 4)) | (unique, 0x31500, 1) | (register, 0x4048, 4), (register, 0x4058, 4) | inferred |
| 221 | 0x3d56a8 | if ((unique, 0x31500, 1)) goto (ram, 0x3d5728, 1) |  | (ram, 0x3d5728, 1), (unique, 0x31500, 1) | inferred |
| 222 | 0x3d56b4 | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (register, 0x4048, 4) | exact |
| 223 | 0x3d56bc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 224 | 0x3d56c0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 225 | 0x3d56c4 | (unique, 0x100011a9, 8) = copy((register, 0x4060, 8)) | (unique, 0x100011a9, 8) | (register, 0x4060, 8) | inferred |
| 226 | 0x3d56c8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100007f0, 8) | exact |
| 227 | 0x3d56c8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x22800, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x22800, 8) | inferred |
| 228 | 0x3d56c8 | (register, 0x4060, 8) = phi((unique, 0x100011a9, 8), (unique, 0x100011b1, 8)) | (register, 0x4060, 8) | (unique, 0x100011a9, 8), (unique, 0x100011b1, 8) | inferred |
| 229 | 0x3d56c8 | (register, 0x4048, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 230 | 0x3d56c8 | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8) | inferred |
| 231 | 0x3d56c8 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 232 | 0x3d56c8 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 233 | 0x3d56c8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 234 | 0x3d56c8 | (unique, 0x100007f0, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100007f0, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 235 | 0x3d56cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 236 | 0x3d56cc | (register, 0x4090, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4090, 8) | (unique, 0x48f00, 4) | inferred |
| 237 | 0x3d56d0 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 238 | 0x3d56d4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 239 | 0x3d56d8 | (unique, 0x4ee00, 4) = int_and((register, 0x4088, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4088, 4), (const, 0x1f, 4) | inferred |
| 240 | 0x3d56d8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 241 | 0x3d56d8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 242 | 0x3d56d8 | (register, 0x4088, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4088, 4) | (unique, 0x4bb00, 2) | inferred |
| 243 | 0x3d56dc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4088, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4088, 4) | exact |
| 244 | 0x3d56e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 245 | 0x3d56e4 | (unique, 0xbc00, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 246 | 0x3d56e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 247 | 0x3d56e8 | (unique, 0xb700, 8) = int_sext((unique, 0x4f200, 4)) | (unique, 0xb700, 8) | (unique, 0x4f200, 4) | inferred |
| 248 | 0x3d56e8 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 249 | 0x3d56ec | (unique, 0x26500, 4) = int_sright((unique, 0x10001289, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10001289, 4), (const, 0x3, 4) | inferred |
| 250 | 0x3d56ec | (unique, 0x10001289, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10001289, 4) | (unique, 0x23d00, 4) | inferred |
| 251 | 0x3d56f0 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 252 | 0x3d56f0 | (unique, 0x22800, 8) = ptradd((register, 0x4080, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4080, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 253 | 0x3d56f4 | (unique, 0xbc00, 8) = ptradd((register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 254 | 0x3d56f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 255 | 0x3d56f8 | (unique, 0x100006a7, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x100006a7, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 256 | 0x3d56fc | (unique, 0x79a00, 4) = (const, 0x18, 4) - (register, 0x4088, 4) | (unique, 0x79a00, 4) | (const, 0x18, 4), (register, 0x4088, 4) | exact |
| 257 | 0x3d56fc | (register, 0x4088, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4088, 8) | (unique, 0x79a00, 4) | inferred |
| 258 | 0x3d56fc | (register, 0x4088, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4088, 4) | (unique, 0x4bb00, 2) | inferred |
| 259 | 0x3d5700 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 260 | 0x3d5704 | (unique, 0x29600, 8) = int_zext((unique, 0x100006a9, 3)) | (unique, 0x29600, 8) | (unique, 0x100006a9, 3) | inferred |
| 261 | 0x3d5704 | (unique, 0x100006a9, 3) = piece((unique, 0x100006a7, 2), (unique, 0x4a100, 1)) | (unique, 0x100006a9, 3) | (unique, 0x100006a7, 2), (unique, 0x4a100, 1) | inferred |
| 262 | 0x3d5708 | (unique, 0x4f500, 8) = int_and((register, 0x4090, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4090, 8), (const, 0x3f, 8) | inferred |
| 263 | 0x3d5708 | (register, 0x4080, 8) = int_left((unique, 0x29600, 8), (unique, 0x4f500, 8)) | (register, 0x4080, 8) | (unique, 0x29600, 8), (unique, 0x4f500, 8) | inferred |
| 264 | 0x3d570c | (register, 0x4080, 8) = int_and((register, 0x4080, 8), (const, 0xffffff, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0xffffff, 8) | inferred |
| 265 | 0x3d5710 | (unique, 0x50700, 8) = int_and((register, 0x4088, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4088, 8), (const, 0x3f, 8) | inferred |
| 266 | 0x3d5710 | (register, 0x4080, 8) = int_right((register, 0x4080, 8), (unique, 0x50700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x50700, 8) | inferred |
| 267 | 0x3d5714 | (unique, 0x24300, 4) = int_and((register, 0x4080, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4080, 4), (const, 0xff, 4) | inferred |
| 268 | 0x3d5714 | (register, 0x4080, 4) = subpiece((register, 0x4080, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (register, 0x4080, 8), (const, 0x0, 4) | inferred |
| 269 | 0x3d5718 | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 270 | 0x3d5718 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2d2, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2d2, 4) | inferred |
| 271 | 0x3d571c | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 272 | 0x3d571c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2d4, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2d4, 4) | inferred |
| 273 | 0x3d5720 | *((register, 0x4060, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x24300, 4) | exact |
| 274 | 0x3d5720 | *((unique, 0x73e00, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x24300, 4) | exact |
| 275 | 0x3d5720 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x2d9, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x2d9, 4) | inferred |
| 276 | 0x3d5720 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x2db, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x2db, 4) | inferred |
| 277 | 0x3d5720 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x2d9, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x2d9, 4) | inferred |
| 278 | 0x3d5720 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x2db, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x2db, 4) | inferred |
| 279 | 0x3d5720 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x2d9, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x2d9, 4) | inferred |
| 280 | 0x3d5720 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x2db, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x2db, 4) | inferred |
| 281 | 0x3d5720 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 282 | 0x3d5720 | (unique, 0x73e00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 283 | 0x3d5724 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 284 | 0x3d5724 | if ((unique, 0x31300, 1)) goto (ram, 0x3d56c8, 1) |  | (ram, 0x3d56c8, 1), (unique, 0x31300, 1) | inferred |
| 285 | 0x3d5724 | (unique, 0x100011b1, 8) = copy((register, 0x4060, 8)) | (unique, 0x100011b1, 8) | (register, 0x4060, 8) | inferred |
| 286 | 0x3d5728 | (unique, 0x31500, 1) = int_equal((unique, 0x4f200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4f200, 4), (const, 0x0, 4) | inferred |
| 287 | 0x3d5728 | if ((unique, 0x31500, 1)) goto (ram, 0x3d5b04, 1) |  | (ram, 0x3d5b04, 1), (unique, 0x31500, 1) | inferred |
| 288 | 0x3d5728 | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8) | inferred |
| 289 | 0x3d5728 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 290 | 0x3d5728 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 291 | 0x3d5728 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 292 | 0x3d5738 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 293 | 0x3d573c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 294 | 0x3d5740 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 295 | 0x3d5744 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 296 | 0x3d5748 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94c0, 8) | inferred |
| 297 | 0x3d574c | (unique, 0x10001121, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001121, 8) | (unique, 0x23700, 8) | inferred |
| 298 | 0x3d574c | (unique, 0x10001149, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001149, 8) | (unique, 0x23700, 8) | inferred |
| 299 | 0x3d574c | (unique, 0x1000125d, 4) = copy((unique, 0x4f200, 4)) | (unique, 0x1000125d, 4) | (unique, 0x4f200, 4) | inferred |
| 300 | 0x3d5750 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 301 | 0x3d5750 | (register, 0x4048, 8) = phi((unique, 0x10001121, 8), (unique, 0x10001129, 8)) | (register, 0x4048, 8) | (unique, 0x10001121, 8), (unique, 0x10001129, 8) | inferred |
| 302 | 0x3d5750 | (register, 0x4050, 8) = phi((unique, 0x10001149, 8), (unique, 0x10001151, 8)) | (register, 0x4050, 8) | (unique, 0x10001149, 8), (unique, 0x10001151, 8) | inferred |
| 303 | 0x3d5750 | (register, 0x4070, 4) = phi((unique, 0x1000125d, 4), (unique, 0x78c00, 4)) | (register, 0x4070, 4) | (unique, 0x1000125d, 4), (unique, 0x78c00, 4) | inferred |
| 304 | 0x3d5750 | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8) | inferred |
| 305 | 0x3d5750 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 306 | 0x3d5750 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 307 | 0x3d5750 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 308 | 0x3d5750 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 309 | 0x3d5754 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 310 | 0x3d5754 | if ((unique, 0x31500, 1)) goto (ram, 0x3d57a4, 1) |  | (ram, 0x3d57a4, 1), (unique, 0x31500, 1) | inferred |
| 311 | 0x3d5754 | (unique, 0x10001141, 8) = copy((register, 0x4050, 8)) | (unique, 0x10001141, 8) | (register, 0x4050, 8) | inferred |
| 312 | 0x3d5758 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 313 | 0x3d575c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 314 | 0x3d575c | (register, 0x4080, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4080, 8) | (unique, 0x48f00, 4) | inferred |
| 315 | 0x3d5760 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 316 | 0x3d5764 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 317 | 0x3d5768 | (unique, 0x26500, 4) = int_sright((unique, 0x1000128d, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x1000128d, 4), (const, 0x3, 4) | inferred |
| 318 | 0x3d5768 | (unique, 0x1000128d, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000128d, 4) | (unique, 0x22f00, 4) | inferred |
| 319 | 0x3d576c | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 320 | 0x3d576c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 321 | 0x3d576c | (unique, 0x4f200, 4) = int_left((register, 0x4088, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4088, 4), (unique, 0x4f000, 8) | inferred |
| 322 | 0x3d576c | (register, 0x4088, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 4) | (unique, 0x4a100, 1) | inferred |
| 323 | 0x3d5770 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xff, 4) | inferred |
| 324 | 0x3d5770 | (register, 0x4088, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4088, 8) | (unique, 0x24300, 4) | inferred |
| 325 | 0x3d5774 | *((unique, 0x24100, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8) | exact |
| 326 | 0x3d5774 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x325, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x325, 4) | inferred |
| 327 | 0x3d5778 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 328 | 0x3d5778 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 329 | 0x3d5778 | (register, 0x4090, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 8) | (unique, 0x4a100, 1) | inferred |
| 330 | 0x3d577c | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 331 | 0x3d577c | (unique, 0x22800, 8) = ptradd((register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 332 | 0x3d5780 | (unique, 0x4f500, 8) = int_and((register, 0x4080, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4080, 8), (const, 0x3f, 8) | inferred |
| 333 | 0x3d5780 | (register, 0x4080, 8) = int_left((register, 0x4090, 8), (unique, 0x4f500, 8)) | (register, 0x4080, 8) | (register, 0x4090, 8), (unique, 0x4f500, 8) | inferred |
| 334 | 0x3d5784 | (unique, 0x8a00, 8) = int_right((register, 0x4080, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4080, 8), (const, 0x8, 4) | inferred |
| 335 | 0x3d5784 | (register, 0x4080, 8) = int_or((register, 0x4088, 8), (unique, 0x8a00, 8)) | (register, 0x4080, 8) | (register, 0x4088, 8), (unique, 0x8a00, 8) | inferred |
| 336 | 0x3d5788 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 337 | 0x3d578c | (register, 0x4088, 8) = int_right((register, 0x4080, 8), (const, 0x6, 8)) | (register, 0x4088, 8) | (register, 0x4080, 8), (const, 0x6, 8) | inferred |
| 338 | 0x3d5790 | (unique, 0x82400, 8) = int_right((register, 0x4080, 8), (const, 0x6, 8)) | (unique, 0x82400, 8) | (register, 0x4080, 8), (const, 0x6, 8) | inferred |
| 339 | 0x3d5790 | (unique, 0x1000067d, 4) = int_and((unique, 0x100004c1, 4), (const, 0xff, 4)) | (unique, 0x1000067d, 4) | (unique, 0x100004c1, 4), (const, 0xff, 4) | inferred |
| 340 | 0x3d5794 | *((unique, 0x24100, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8) | exact |
| 341 | 0x3d5794 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x342, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x342, 4) | inferred |
| 342 | 0x3d5798 | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 343 | 0x3d5798 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x344, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x344, 4) | inferred |
| 344 | 0x3d579c | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 345 | 0x3d579c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x346, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x346, 4) | inferred |
| 346 | 0x3d57a0 | *((register, 0x4050, 8)) = (unique, 0x1000067d, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x1000067d, 4) | exact |
| 347 | 0x3d57a0 | (unique, 0x100004c1, 4) = subpiece((unique, 0x82400, 8), (const, 0x0, 4)) | (unique, 0x100004c1, 4) | (unique, 0x82400, 8), (const, 0x0, 4) | inferred |
| 348 | 0x3d57a0 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x34a, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x34a, 4) | inferred |
| 349 | 0x3d57a0 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x34a, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x34a, 4) | inferred |
| 350 | 0x3d57a0 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x34a, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x34a, 4) | inferred |
| 351 | 0x3d57a0 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 352 | 0x3d57a4 | (unique, 0x78c00, 4) = (register, 0x4070, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4070, 4), (const, 0xffffffff, 4) | exact |
| 353 | 0x3d57a4 | (register, 0x4050, 8) = phi((unique, 0x10001141, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x10001141, 8), (register, 0x4050, 8) | inferred |
| 354 | 0x3d57a4 | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8) | inferred |
| 355 | 0x3d57a4 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 356 | 0x3d57a4 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 357 | 0x3d57a4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 358 | 0x3d57a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 359 | 0x3d57a8 | if ((unique, 0x31300, 1)) goto (ram, 0x3d5750, 1) |  | (ram, 0x3d5750, 1), (unique, 0x31300, 1) | inferred |
| 360 | 0x3d57a8 | (unique, 0x10001129, 8) = copy((register, 0x4048, 8)) | (unique, 0x10001129, 8) | (register, 0x4048, 8) | inferred |
| 361 | 0x3d57a8 | (unique, 0x10001151, 8) = copy((register, 0x4050, 8)) | (unique, 0x10001151, 8) | (register, 0x4050, 8) | inferred |
| 362 | 0x3d57b0 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 363 | 0x3d57b0 | if ((unique, 0x31500, 1)) goto (ram, 0x3d58a0, 1) |  | (ram, 0x3d58a0, 1), (unique, 0x31500, 1) | inferred |
| 364 | 0x3d57bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 365 | 0x3d57c4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 366 | 0x3d57c8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 367 | 0x3d57d0 | (unique, 0x100011f9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100011f9, 8) | (unique, 0x23700, 8) | inferred |
| 368 | 0x3d57d0 | (unique, 0x10001261, 4) = copy((register, 0x4048, 4)) | (unique, 0x10001261, 4) | (register, 0x4048, 4) | inferred |
| 369 | 0x3d57d4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000860, 8) | exact |
| 370 | 0x3d57d4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x22800, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x22800, 8) | inferred |
| 371 | 0x3d57d4 | (register, 0x4068, 8) = phi((unique, 0x100011f9, 8), (unique, 0x10001201, 8)) | (register, 0x4068, 8) | (unique, 0x100011f9, 8), (unique, 0x10001201, 8) | inferred |
| 372 | 0x3d57d4 | (unique, 0x100004c9, 4) = phi((unique, 0x10001261, 4), (unique, 0x78c00, 4)) | (unique, 0x100004c9, 4) | (unique, 0x10001261, 4), (unique, 0x78c00, 4) | inferred |
| 373 | 0x3d57d4 | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8) | inferred |
| 374 | 0x3d57d4 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 375 | 0x3d57d4 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 376 | 0x3d57d4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 377 | 0x3d57d4 | (unique, 0x10000860, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000860, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 378 | 0x3d57d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 379 | 0x3d57d8 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 380 | 0x3d57dc | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 381 | 0x3d57e0 | (unique, 0x78c00, 4) = (unique, 0x100004c9, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x100004c9, 4), (const, 0xffffffff, 4) | exact |
| 382 | 0x3d57e4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4090, 4) | exact |
| 383 | 0x3d57e4 | (register, 0x4090, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4090, 4) | (unique, 0x4bb00, 2) | inferred |
| 384 | 0x3d57e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 385 | 0x3d57ec | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 386 | 0x3d57ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 387 | 0x3d57f0 | (unique, 0x26500, 4) = int_sright((unique, 0x10001279, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10001279, 4), (const, 0x3, 4) | inferred |
| 388 | 0x3d57f0 | (unique, 0x10001279, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10001279, 4) | (unique, 0x23d00, 4) | inferred |
| 389 | 0x3d57f4 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 390 | 0x3d57f4 | (unique, 0x22800, 8) = ptradd((register, 0x4088, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4088, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 391 | 0x3d57f8 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 392 | 0x3d57f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 393 | 0x3d57fc | (unique, 0x100006ac, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x100006ac, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 394 | 0x3d5800 | (unique, 0x79a00, 4) = (const, 0x18, 4) - (register, 0x4090, 4) | (unique, 0x79a00, 4) | (const, 0x18, 4), (register, 0x4090, 4) | exact |
| 395 | 0x3d5800 | (register, 0x4008, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4008, 8) | (unique, 0x79a00, 4) | inferred |
| 396 | 0x3d5804 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 397 | 0x3d5808 | (unique, 0x29600, 8) = int_zext((unique, 0x100006ae, 3)) | (unique, 0x29600, 8) | (unique, 0x100006ae, 3) | inferred |
| 398 | 0x3d5808 | (unique, 0x100006ae, 3) = piece((unique, 0x100006ac, 2), (unique, 0x4a100, 1)) | (unique, 0x100006ae, 3) | (unique, 0x100006ac, 2), (unique, 0x4a100, 1) | inferred |
| 399 | 0x3d580c | (unique, 0x4f500, 8) = int_and((register, 0x4000, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4000, 8), (const, 0x3f, 8) | inferred |
| 400 | 0x3d580c | (register, 0x4088, 8) = int_left((unique, 0x29600, 8), (unique, 0x4f500, 8)) | (register, 0x4088, 8) | (unique, 0x29600, 8), (unique, 0x4f500, 8) | inferred |
| 401 | 0x3d5810 | (register, 0x4088, 8) = int_and((register, 0x4088, 8), (const, 0xffffff, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0xffffff, 8) | inferred |
| 402 | 0x3d5814 | (unique, 0x50700, 8) = int_and((register, 0x4008, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4008, 8), (const, 0x3f, 8) | inferred |
| 403 | 0x3d5814 | (register, 0x4088, 8) = int_right((register, 0x4088, 8), (unique, 0x50700, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (unique, 0x50700, 8) | inferred |
| 404 | 0x3d5818 | (unique, 0x4ee00, 4) = int_and((register, 0x4090, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4090, 4), (const, 0x1f, 4) | inferred |
| 405 | 0x3d5818 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 406 | 0x3d5818 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 407 | 0x3d5818 | (register, 0x4090, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4090, 4) | (unique, 0x4bb00, 2) | inferred |
| 408 | 0x3d581c | (unique, 0x24300, 4) = int_and((register, 0x4088, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4088, 4), (const, 0xff, 4) | inferred |
| 409 | 0x3d581c | (register, 0x4088, 4) = subpiece((register, 0x4088, 8), (const, 0x0, 4)) | (register, 0x4088, 4) | (register, 0x4088, 8), (const, 0x0, 4) | inferred |
| 410 | 0x3d5820 | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 411 | 0x3d5820 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xdee, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xdee, 4) | inferred |
| 412 | 0x3d5824 | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 413 | 0x3d5824 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xdf0, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xdf0, 4) | inferred |
| 414 | 0x3d5828 | *((register, 0x4068, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x24300, 4) | exact |
| 415 | 0x3d5828 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xdf4, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xdf4, 4) | inferred |
| 416 | 0x3d5828 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0xdf4, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0xdf4, 4) | inferred |
| 417 | 0x3d5828 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0xdf4, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0xdf4, 4) | inferred |
| 418 | 0x3d5828 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 419 | 0x3d582c | (unique, 0xb700, 8) = int_sext((unique, 0x4f200, 4)) | (unique, 0xb700, 8) | (unique, 0x4f200, 4) | inferred |
| 420 | 0x3d582c | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 421 | 0x3d5830 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 422 | 0x3d5830 | if ((unique, 0x31300, 1)) goto (ram, 0x3d57d4, 1) |  | (ram, 0x3d57d4, 1), (unique, 0x31300, 1) | inferred |
| 423 | 0x3d5830 | (unique, 0x10001201, 8) = copy((register, 0x4068, 8)) | (unique, 0x10001201, 8) | (register, 0x4068, 8) | inferred |
| 424 | 0x3d5838 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 425 | 0x3d583c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 426 | 0x3d5840 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94c0, 8) | inferred |
| 427 | 0x3d5840 | (unique, 0x10001161, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001161, 8) | (unique, 0x23700, 8) | inferred |
| 428 | 0x3d5840 | (unique, 0x100011e9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100011e9, 8) | (unique, 0x23700, 8) | inferred |
| 429 | 0x3d5844 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 430 | 0x3d5844 | (register, 0x4050, 8) = phi((unique, 0x10001161, 8), (unique, 0x10001169, 8)) | (register, 0x4050, 8) | (unique, 0x10001161, 8), (unique, 0x10001169, 8) | inferred |
| 431 | 0x3d5844 | (register, 0x4068, 8) = phi((unique, 0x100011e9, 8), (unique, 0x100011f1, 8)) | (register, 0x4068, 8) | (unique, 0x100011e9, 8), (unique, 0x100011f1, 8) | inferred |
| 432 | 0x3d5844 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x78c00, 4) | inferred |
| 433 | 0x3d5844 | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8) | inferred |
| 434 | 0x3d5844 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 435 | 0x3d5844 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 436 | 0x3d5844 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 437 | 0x3d5844 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 438 | 0x3d5848 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 439 | 0x3d5848 | if ((unique, 0x31500, 1)) goto (ram, 0x3d5898, 1) |  | (ram, 0x3d5898, 1), (unique, 0x31500, 1) | inferred |
| 440 | 0x3d5848 | (unique, 0x100011e1, 8) = copy((register, 0x4068, 8)) | (unique, 0x100011e1, 8) | (register, 0x4068, 8) | inferred |
| 441 | 0x3d584c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 442 | 0x3d5850 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 443 | 0x3d5850 | (register, 0x4080, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4080, 8) | (unique, 0x48f00, 4) | inferred |
| 444 | 0x3d5854 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 445 | 0x3d5858 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 446 | 0x3d585c | (unique, 0x26500, 4) = int_sright((unique, 0x1000127d, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x1000127d, 4), (const, 0x3, 4) | inferred |
| 447 | 0x3d585c | (unique, 0x1000127d, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000127d, 4) | (unique, 0x22f00, 4) | inferred |
| 448 | 0x3d5860 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 449 | 0x3d5860 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 450 | 0x3d5860 | (unique, 0x4f200, 4) = int_left((register, 0x4088, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4088, 4), (unique, 0x4f000, 8) | inferred |
| 451 | 0x3d5860 | (register, 0x4088, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 4) | (unique, 0x4a100, 1) | inferred |
| 452 | 0x3d5864 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xff, 4) | inferred |
| 453 | 0x3d5864 | (register, 0x4088, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4088, 8) | (unique, 0x24300, 4) | inferred |
| 454 | 0x3d5868 | *((unique, 0x24100, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8) | exact |
| 455 | 0x3d5868 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xe35, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xe35, 4) | inferred |
| 456 | 0x3d586c | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 457 | 0x3d586c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 458 | 0x3d586c | (register, 0x4090, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 8) | (unique, 0x4a100, 1) | inferred |
| 459 | 0x3d5870 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 460 | 0x3d5870 | (unique, 0x22800, 8) = ptradd((register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 461 | 0x3d5874 | (unique, 0x4f500, 8) = int_and((register, 0x4080, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4080, 8), (const, 0x3f, 8) | inferred |
| 462 | 0x3d5874 | (register, 0x4080, 8) = int_left((register, 0x4090, 8), (unique, 0x4f500, 8)) | (register, 0x4080, 8) | (register, 0x4090, 8), (unique, 0x4f500, 8) | inferred |
| 463 | 0x3d5878 | (unique, 0x8a00, 8) = int_right((register, 0x4080, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4080, 8), (const, 0x8, 4) | inferred |
| 464 | 0x3d5878 | (register, 0x4080, 8) = int_or((register, 0x4088, 8), (unique, 0x8a00, 8)) | (register, 0x4080, 8) | (register, 0x4088, 8), (unique, 0x8a00, 8) | inferred |
| 465 | 0x3d587c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 466 | 0x3d5880 | (register, 0x4088, 8) = int_right((register, 0x4080, 8), (const, 0x6, 8)) | (register, 0x4088, 8) | (register, 0x4080, 8), (const, 0x6, 8) | inferred |
| 467 | 0x3d5884 | (unique, 0x82400, 8) = int_right((register, 0x4080, 8), (const, 0x6, 8)) | (unique, 0x82400, 8) | (register, 0x4080, 8), (const, 0x6, 8) | inferred |
| 468 | 0x3d5884 | (unique, 0x10000685, 4) = int_and((unique, 0x100004cd, 4), (const, 0xff, 4)) | (unique, 0x10000685, 4) | (unique, 0x100004cd, 4), (const, 0xff, 4) | inferred |
| 469 | 0x3d5888 | *((unique, 0x24100, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8) | exact |
| 470 | 0x3d5888 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xe52, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xe52, 4) | inferred |
| 471 | 0x3d588c | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 472 | 0x3d588c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xe54, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xe54, 4) | inferred |
| 473 | 0x3d5890 | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 474 | 0x3d5890 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xe56, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xe56, 4) | inferred |
| 475 | 0x3d5894 | *((register, 0x4068, 8)) = (unique, 0x10000685, 4) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x10000685, 4) | exact |
| 476 | 0x3d5894 | (unique, 0x100004cd, 4) = subpiece((unique, 0x82400, 8), (const, 0x0, 4)) | (unique, 0x100004cd, 4) | (unique, 0x82400, 8), (const, 0x0, 4) | inferred |
| 477 | 0x3d5894 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xe5a, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xe5a, 4) | inferred |
| 478 | 0x3d5894 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0xe5a, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0xe5a, 4) | inferred |
| 479 | 0x3d5894 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0xe5a, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0xe5a, 4) | inferred |
| 480 | 0x3d5894 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 481 | 0x3d5898 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 482 | 0x3d5898 | (register, 0x4068, 8) = phi((unique, 0x100011e1, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x100011e1, 8), (register, 0x4068, 8) | inferred |
| 483 | 0x3d5898 | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8) | inferred |
| 484 | 0x3d5898 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 485 | 0x3d5898 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 486 | 0x3d5898 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 487 | 0x3d589c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 488 | 0x3d589c | if ((unique, 0x31300, 1)) goto (ram, 0x3d5844, 1) |  | (ram, 0x3d5844, 1), (unique, 0x31300, 1) | inferred |
| 489 | 0x3d589c | (unique, 0x10001169, 8) = copy((register, 0x4050, 8)) | (unique, 0x10001169, 8) | (register, 0x4050, 8) | inferred |
| 490 | 0x3d589c | (unique, 0x100011f1, 8) = copy((register, 0x4068, 8)) | (unique, 0x100011f1, 8) | (register, 0x4068, 8) | inferred |
| 491 | 0x3d58a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4f200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4f200, 4), (const, 0x0, 4) | inferred |
| 492 | 0x3d58a0 | if ((unique, 0x31500, 1)) goto (ram, 0x3d5b04, 1) |  | (ram, 0x3d5b04, 1), (unique, 0x31500, 1) | inferred |
| 493 | 0x3d58a0 | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (st... | inferred |
| 494 | 0x3d58a0 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (st... | inferred |
| 495 | 0x3d58a0 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (st... | inferred |
| 496 | 0x3d58a0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 497 | 0x3d58b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffaa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffaa0, 8) | inferred |
| 498 | 0x3d58b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 499 | 0x3d58b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1608 | local_648 | undefined8 | local | 0 | 0 | 0 |
| -1600 | local_640 | undefined8 | local | 0 | 0 | 0 |
| -1592 | local_638 | undefined8 | local | 0 | 0 | 0 |
| -1584 | local_630 | undefined8 | local | 0 | 0 | 0 |
| -1576 | local_628 | undefined8 | local | 0 | 0 | 0 |
| -1568 | local_620 | undefined8 | local | 0 | 0 | 0 |
| -1560 | local_618 | undefined8 | local | 0 | 0 | 0 |
| -1552 | local_610 | undefined8 | local | 0 | 0 | 0 |
| -1544 | local_608 | undefined8 | local | 0 | 0 | 0 |
| -1536 | local_600 | undefined8 | local | 0 | 0 | 0 |
| -1528 | local_5f8 | undefined8 | local | 0 | 0 | 0 |
| -1520 | local_5f0 | undefined8 | local | 0 | 0 | 0 |
| -1512 | local_5e8 | undefined8 | local | 0 | 0 | 0 |
| -1504 | local_5e0 | undefined8 | local | 0 | 0 | 0 |
| -1496 | local_5d8 | undefined8 | local | 0 | 0 | 0 |
| -1488 | local_5d0 | undefined8 | local | 0 | 0 | 0 |
| -1480 | local_5c8 | undefined8 | local | 0 | 0 | 0 |
| -1472 | local_5c0 | undefined8 | local | 0 | 0 | 0 |
| -1464 | local_5b8 | undefined4 | local | 0 | 0 | 0 |
| -1456 | local_5b0 | undefined8 | local | 0 | 0 | 0 |
| -1448 | local_5a8 | undefined8 | local | 0 | 0 | 0 |
| -1432 | local_598 | undefined8 | local | 0 | 0 | 0 |
| -1420 | local_58c | undefined4 | local | 0 | 0 | 0 |
| -1416 | local_588 | undefined8 | local | 0 | 0 | 0 |
| -1408 | local_580 | undefined8 | local | 0 | 0 | 0 |
| -1400 | local_578 | undefined8 | local | 0 | 0 | 0 |
| -1392 | local_570 | undefined8 | local | 0 | 0 | 0 |
| -1384 | local_568 | undefined8 | local | 0 | 0 | 0 |
| -1376 | local_560 | undefined1[16] | local | 0 | 0 | 0 |
| -1360 | local_550 | undefined1[16] | local | 0 | 0 | 0 |
| -1344 | local_540 | undefined8 | local | 0 | 0 | 0 |
| -608 | local_260 | undefined4 | local | 0 | 0 | 0 |
| -604 | local_25c | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 80 | **Edges:** 122

```mermaid
flowchart TD
    BB0["Block 0\n0x3d5410\n0x3d54a8"]
    BB1["Block 1\n0x3d54b4\n0x3d54d8"]
    BB2["Block 2\n0x3d54ac\n0x3d54b0"]
    BB3["Block 3\n0x3d54dc\n0x3d551c"]
    BB4["Block 4\n0x3d558c\n0x3d559c"]
    BB5["Block 5\n0x3d5520\n0x3d5544"]
    BB6["Block 6\n0x3d5548\n0x3d5588"]
    BB7["Block 7\n0x3d55a4\n0x3d55b0"]
    BB8["Block 8\n0x3d55b0\n0x3d55b0"]
    BB9["Block 9\n0x3d55b0\n0x3d55bc"]
    BB10["Block 10\n0x3d57b0\n0x3d57b0"]
    BB11["Block 11\n0x3d57b4\n0x3d57d0"]
    BB12["Block 12\n0x3d57d4\n0x3d5830"]
    BB13["Block 13\n0x3d5834\n0x3d5840"]
    BB14["Block 14\n0x3d5844\n0x3d5848"]
    BB15["Block 15\n0x3d584c\n0x3d5894"]
    BB16["Block 16\n0x3d5898\n0x3d589c"]
    BB17["Block 17\n0x3d55c0\n0x3d55c4"]
    BB18["Block 18\n0x3d55c8\n0x3d55e8"]
    BB19["Block 19\n0x3d55ec\n0x3d5694"]
    BB20["Block 20\n0x3d5698\n0x3d56a0"]
    BB21["Block 21\n0x3d56a4\n0x3d56a8"]
    BB22["Block 22\n0x3d56ac\n0x3d56c4"]
    BB23["Block 23\n0x3d56c8\n0x3d5724"]
    BB24["Block 24\n0x3d5728\n0x3d5728"]
    BB25["Block 25\n0x3d572c\n0x3d574c"]
    BB26["Block 26\n0x3d5750\n0x3d5754"]
    BB27["Block 27\n0x3d5758\n0x3d57a0"]
    BB28["Block 28\n0x3d57a4\n0x3d57a8"]
    BB29["Block 29\n0x3d58a0\n0x3d58a0"]
    BB30["Block 30\n0x3d58a4\n0x3d58c4"]
    BB31["Block 31\n0x3d58c8\n0x3d58cc"]
    BB32["Block 32\n0x3d58d0\n0x3d58d8"]
    BB33["Block 33\n0x3d5978\n0x3d59c4"]
    BB34["Block 34\n0x3d58dc\n0x3d58e0"]
    BB35["Block 35\n0x3d59c8\n0x3d5a0c"]
    BB36["Block 36\n0x3d58e4\n0x3d58e4"]
    BB37["Block 37\n0x3d5a60\n0x3d5af0"]
    BB38["Block 38\n0x3d58e8\n0x3d5974"]
    BB39["Block 39\n0x3d5a10\n0x3d5a5c"]
    BB40["Block 40\n0x3d5af4\n0x3d5af8"]
    BB41["Block 41\n0x3d5afc\n0x3d5b00"]
    BB42["Block 42\n0x3d5b04\n0x3d5b8c"]
    BB43["Block 43\n0x3d5b90\n0x3d5bc8"]
    BB44["Block 44\n0x3d5e6c\n0x3d5e70"]
    BB45["Block 45\n0x3d5bcc\n0x3d5be8"]
    BB46["Block 46\n0x3d5bec\n0x3d5bf4"]
    BB47["Block 47\n0x3d5c04\n0x3d5c08"]
    BB48["Block 48\n0x3d5cfc\n0x3d5d0c"]
    BB49["Block 49\n0x3d5c0c\n0x3d5c18"]
    BB50["Block 50\n0x3d5d10\n0x3d5e24"]
    BB51["Block 51\n0x3d5c1c\n0x3d5cf8"]
    BB52["Block 52\n0x3d5e28\n0x3d5e30"]
    BB53["Block 53\n0x3d5e34\n0x3d5e48"]
    BB54["Block 54\n0x3d5e4c\n0x3d5e64"]
    BB55["Block 55\n0x3d5e74\n0x3d5e7c"]
    BB56["Block 56\n0x3d5e80\n0x3d5ea8"]
    BB57["Block 57\n0x3d5eac\n0x3d5eb4"]
    BB58["Block 58\n0x3d5ff4\n0x3d6010"]
    BB59["Block 59\n0x3d5eb8\n0x3d5ec4"]
    BB60["Block 60\n0x3d6014\n0x3d6168"]
    BB61["Block 61\n0x3d5ec8\n0x3d5ff0"]
    BB62["Block 62\n0x3d616c\n0x3d6180"]
    BB63["Block 63\n0x3d6184\n0x3d61a0"]
    BB64["Block 64\n0x3d61a0\n0x3d61a0"]
    BB65["Block 65\n0x3d61a0\n0x3d61a8"]
    BB66["Block 66\n0x3d61ac\n0x3d61bc"]
    BB67["Block 67\n0x3d61c0\n0x3d61c4"]
    BB68["Block 68\n0x3d61c8\n0x3d61d0"]
    BB69["Block 69\n0x3d61d4\n0x3d61d4"]
    BB70["Block 70\n0x3d61e0\n0x3d6200"]
    BB71["Block 71\n0x3d6204\n0x3d6208"]
    BB72["Block 72\n0x3d620c\n0x3d6210"]
    BB73["Block 73\n0x3d6214\n0x3d622c"]
    BB74["Block 74\n0x3d6230\n0x3d623c"]
    BB75["Block 75\n0x3d6240\n0x3d6248"]
    BB76["Block 76\n0x3d6288\n0x3d62c8"]
    BB77["Block 77\n0x3d624c\n0x3d6284"]
    BB78["Block 78\n0x3d62cc\n0x3d62d8"]
    BB79["Block 79\n0x3d62dc\n0x3d62f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB29
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB29
    BB16 -->|"branch true"| BB14
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB42
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB42
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB41
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB40
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB31
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB55
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB54
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB52
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB47
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB46
    BB55 -->|"branch false"| BB63
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB62
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB57
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB75
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB74
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB72
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB72
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB70
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB74
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB73
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB67
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB43
    BB78 -->|"branch true"| BB79
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d5410 | 0x3d54a8 | 0 | 2 |
| 1 | 0x3d54b4 | 0x3d54d8 | 1 | 1 |
| 2 | 0x3d54ac | 0x3d54b0 | 1 | 1 |
| 3 | 0x3d54dc | 0x3d551c | 2 | 2 |
| 4 | 0x3d558c | 0x3d559c | 1 | 1 |
| 5 | 0x3d5520 | 0x3d5544 | 1 | 2 |
| 6 | 0x3d5548 | 0x3d5588 | 1 | 1 |
| 7 | 0x3d55a4 | 0x3d55b0 | 3 | 2 |
| 8 | 0x3d55b0 | 0x3d55b0 | 1 | 1 |
| 9 | 0x3d55b0 | 0x3d55bc | 2 | 2 |
| 10 | 0x3d57b0 | 0x3d57b0 | 1 | 2 |
| 11 | 0x3d57b4 | 0x3d57d0 | 1 | 1 |
| 12 | 0x3d57d4 | 0x3d5830 | 2 | 2 |
| 13 | 0x3d5834 | 0x3d5840 | 1 | 1 |
| 14 | 0x3d5844 | 0x3d5848 | 2 | 2 |
| 15 | 0x3d584c | 0x3d5894 | 1 | 1 |
| 16 | 0x3d5898 | 0x3d589c | 2 | 2 |
| 17 | 0x3d55c0 | 0x3d55c4 | 1 | 2 |
| 18 | 0x3d55c8 | 0x3d55e8 | 1 | 1 |
| 19 | 0x3d55ec | 0x3d5694 | 2 | 2 |
| 20 | 0x3d5698 | 0x3d56a0 | 1 | 1 |
| 21 | 0x3d56a4 | 0x3d56a8 | 2 | 2 |
| 22 | 0x3d56ac | 0x3d56c4 | 1 | 1 |
| 23 | 0x3d56c8 | 0x3d5724 | 2 | 2 |
| 24 | 0x3d5728 | 0x3d5728 | 2 | 2 |
| 25 | 0x3d572c | 0x3d574c | 1 | 1 |
| 26 | 0x3d5750 | 0x3d5754 | 2 | 2 |
| 27 | 0x3d5758 | 0x3d57a0 | 1 | 1 |
| 28 | 0x3d57a4 | 0x3d57a8 | 2 | 2 |
| 29 | 0x3d58a0 | 0x3d58a0 | 3 | 2 |
| 30 | 0x3d58a4 | 0x3d58c4 | 1 | 1 |
| 31 | 0x3d58c8 | 0x3d58cc | 2 | 2 |
| 32 | 0x3d58d0 | 0x3d58d8 | 1 | 2 |
| 33 | 0x3d5978 | 0x3d59c4 | 1 | 1 |
| 34 | 0x3d58dc | 0x3d58e0 | 1 | 2 |
| 35 | 0x3d59c8 | 0x3d5a0c | 1 | 1 |
| 36 | 0x3d58e4 | 0x3d58e4 | 1 | 2 |
| 37 | 0x3d5a60 | 0x3d5af0 | 1 | 1 |
| 38 | 0x3d58e8 | 0x3d5974 | 1 | 1 |
| 39 | 0x3d5a10 | 0x3d5a5c | 2 | 1 |
| 40 | 0x3d5af4 | 0x3d5af8 | 3 | 1 |
| 41 | 0x3d5afc | 0x3d5b00 | 2 | 2 |
| 42 | 0x3d5b04 | 0x3d5b8c | 3 | 1 |
| 43 | 0x3d5b90 | 0x3d5bc8 | 2 | 2 |
| 44 | 0x3d5e6c | 0x3d5e70 | 1 | 1 |
| 45 | 0x3d5bcc | 0x3d5be8 | 1 | 1 |
| 46 | 0x3d5bec | 0x3d5bf4 | 2 | 2 |
| 47 | 0x3d5c04 | 0x3d5c08 | 2 | 2 |
| 48 | 0x3d5cfc | 0x3d5d0c | 1 | 1 |
| 49 | 0x3d5c0c | 0x3d5c18 | 1 | 2 |
| 50 | 0x3d5d10 | 0x3d5e24 | 1 | 1 |
| 51 | 0x3d5c1c | 0x3d5cf8 | 1 | 1 |
| 52 | 0x3d5e28 | 0x3d5e30 | 3 | 2 |
| 53 | 0x3d5e34 | 0x3d5e48 | 1 | 1 |
| 54 | 0x3d5e4c | 0x3d5e64 | 2 | 2 |
| 55 | 0x3d5e74 | 0x3d5e7c | 2 | 2 |
| 56 | 0x3d5e80 | 0x3d5ea8 | 1 | 1 |
| 57 | 0x3d5eac | 0x3d5eb4 | 2 | 2 |
| 58 | 0x3d5ff4 | 0x3d6010 | 1 | 1 |
| 59 | 0x3d5eb8 | 0x3d5ec4 | 1 | 2 |
| 60 | 0x3d6014 | 0x3d6168 | 1 | 1 |
| 61 | 0x3d5ec8 | 0x3d5ff0 | 1 | 1 |
| 62 | 0x3d616c | 0x3d6180 | 3 | 2 |
| 63 | 0x3d6184 | 0x3d61a0 | 2 | 2 |
| 64 | 0x3d61a0 | 0x3d61a0 | 1 | 1 |
| 65 | 0x3d61a0 | 0x3d61a8 | 2 | 2 |
| 66 | 0x3d61ac | 0x3d61bc | 1 | 1 |
| 67 | 0x3d61c0 | 0x3d61c4 | 2 | 2 |
| 68 | 0x3d61c8 | 0x3d61d0 | 1 | 2 |
| 69 | 0x3d61d4 | 0x3d61d4 | 1 | 2 |
| 70 | 0x3d61e0 | 0x3d6200 | 2 | 2 |
| 71 | 0x3d6204 | 0x3d6208 | 1 | 2 |
| 72 | 0x3d620c | 0x3d6210 | 3 | 1 |
| 73 | 0x3d6214 | 0x3d622c | 2 | 2 |
| 74 | 0x3d6230 | 0x3d623c | 3 | 2 |
| 75 | 0x3d6240 | 0x3d6248 | 2 | 2 |
| 76 | 0x3d6288 | 0x3d62c8 | 1 | 1 |
| 77 | 0x3d624c | 0x3d6284 | 1 | 1 |
| 78 | 0x3d62cc | 0x3d62d8 | 2 | 2 |
| 79 | 0x3d62dc | 0x3d62f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 81 | **Edges:** 121

```mermaid
flowchart TD
    BB0["Block 0\n0x3d5410\n0x3d54ab"]
    BB1["Block 1\n0x3d54ac\n0x3d54b3"]
    BB2["Block 2\n0x3d54b4\n0x3d54db"]
    BB3["Block 3\n0x3d54dc\n0x3d551f"]
    BB4["Block 4\n0x3d5520\n0x3d5547"]
    BB5["Block 5\n0x3d5548\n0x3d558b"]
    BB6["Block 6\n0x3d558c\n0x3d559f"]
    BB7["Block 7\n0x3d55a0\n0x3d55a3"]
    BB8["Block 8\n0x3d55a4\n0x3d55bf"]
    BB9["Block 9\n0x3d55c0\n0x3d55c7"]
    BB10["Block 10\n0x3d55c8\n0x3d55eb"]
    BB11["Block 11\n0x3d55ec\n0x3d5697"]
    BB12["Block 12\n0x3d5698\n0x3d56a3"]
    BB13["Block 13\n0x3d56a4\n0x3d56ab"]
    BB14["Block 14\n0x3d56ac\n0x3d56c7"]
    BB15["Block 15\n0x3d56c8\n0x3d5727"]
    BB16["Block 16\n0x3d5728\n0x3d572b"]
    BB17["Block 17\n0x3d572c\n0x3d574f"]
    BB18["Block 18\n0x3d5750\n0x3d5757"]
    BB19["Block 19\n0x3d5758\n0x3d57a3"]
    BB20["Block 20\n0x3d57a4\n0x3d57ab"]
    BB21["Block 21\n0x3d57ac\n0x3d57af"]
    BB22["Block 22\n0x3d57b0\n0x3d57b3"]
    BB23["Block 23\n0x3d57b4\n0x3d57d3"]
    BB24["Block 24\n0x3d57d4\n0x3d5833"]
    BB25["Block 25\n0x3d5834\n0x3d5843"]
    BB26["Block 26\n0x3d5844\n0x3d584b"]
    BB27["Block 27\n0x3d584c\n0x3d5897"]
    BB28["Block 28\n0x3d5898\n0x3d589f"]
    BB29["Block 29\n0x3d58a0\n0x3d58a3"]
    BB30["Block 30\n0x3d58a4\n0x3d58c7"]
    BB31["Block 31\n0x3d58c8\n0x3d58cf"]
    BB32["Block 32\n0x3d58d0\n0x3d58db"]
    BB33["Block 33\n0x3d58dc\n0x3d58e3"]
    BB34["Block 34\n0x3d58e4\n0x3d58e7"]
    BB35["Block 35\n0x3d58e8\n0x3d5977"]
    BB36["Block 36\n0x3d5978\n0x3d59c7"]
    BB37["Block 37\n0x3d59c8\n0x3d5a0f"]
    BB38["Block 38\n0x3d5a10\n0x3d5a5f"]
    BB39["Block 39\n0x3d5a60\n0x3d5af3"]
    BB40["Block 40\n0x3d5af4\n0x3d5afb"]
    BB41["Block 41\n0x3d5afc\n0x3d5b03"]
    BB42["Block 42\n0x3d5b04\n0x3d5b8f"]
    BB43["Block 43\n0x3d5b90\n0x3d5bcb"]
    BB44["Block 44\n0x3d5bcc\n0x3d5beb"]
    BB45["Block 45\n0x3d5bec\n0x3d5bf7"]
    BB46["Block 46\n0x3d5bf8\n0x3d5c03"]
    BB47["Block 47\n0x3d5c04\n0x3d5c0b"]
    BB48["Block 48\n0x3d5c0c\n0x3d5c1b"]
    BB49["Block 49\n0x3d5c1c\n0x3d5cfb"]
    BB50["Block 50\n0x3d5cfc\n0x3d5d0f"]
    BB51["Block 51\n0x3d5d10\n0x3d5e27"]
    BB52["Block 52\n0x3d5e28\n0x3d5e33"]
    BB53["Block 53\n0x3d5e34\n0x3d5e4b"]
    BB54["Block 54\n0x3d5e4c\n0x3d5e67"]
    BB55["Block 55\n0x3d5e68\n0x3d5e6b"]
    BB56["Block 56\n0x3d5e6c\n0x3d5e73"]
    BB57["Block 57\n0x3d5e74\n0x3d5e7f"]
    BB58["Block 58\n0x3d5e80\n0x3d5eab"]
    BB59["Block 59\n0x3d5eac\n0x3d5eb7"]
    BB60["Block 60\n0x3d5eb8\n0x3d5ec7"]
    BB61["Block 61\n0x3d5ec8\n0x3d5ff3"]
    BB62["Block 62\n0x3d5ff4\n0x3d6013"]
    BB63["Block 63\n0x3d6014\n0x3d616b"]
    BB64["Block 64\n0x3d616c\n0x3d6183"]
    BB65["Block 65\n0x3d6184\n0x3d61ab"]
    BB66["Block 66\n0x3d61ac\n0x3d61bf"]
    BB67["Block 67\n0x3d61c0\n0x3d61c7"]
    BB68["Block 68\n0x3d61c8\n0x3d61d3"]
    BB69["Block 69\n0x3d61d4\n0x3d61d7"]
    BB70["Block 70\n0x3d61d8\n0x3d61df"]
    BB71["Block 71\n0x3d61e0\n0x3d6203"]
    BB72["Block 72\n0x3d6204\n0x3d620b"]
    BB73["Block 73\n0x3d620c\n0x3d6213"]
    BB74["Block 74\n0x3d6214\n0x3d622f"]
    BB75["Block 75\n0x3d6230\n0x3d623f"]
    BB76["Block 76\n0x3d6240\n0x3d624b"]
    BB77["Block 77\n0x3d624c\n0x3d6287"]
    BB78["Block 78\n0x3d6288\n0x3d62cb"]
    BB79["Block 79\n0x3d62cc\n0x3d62db"]
    BB80["Block 80\n0x3d62dc\n0x3d62fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB42
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB18
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB29
    BB22 -->|"CONDITIONAL JUMP"| BB29
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB26
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB42
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB41
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB38
    BB36 -->|"UNCONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB31
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB56
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB54
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB52
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB47
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB45
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB57
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB65
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB64
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB59
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB76
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB75
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB73
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB73
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB67
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB79
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB43
    BB79 -->|"FALL THROUGH"| BB80
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d5410 | 0x3d54ab | 39 |
| 1 | 0x3d54ac | 0x3d54b3 | 2 |
| 2 | 0x3d54b4 | 0x3d54db | 10 |
| 3 | 0x3d54dc | 0x3d551f | 17 |
| 4 | 0x3d5520 | 0x3d5547 | 10 |
| 5 | 0x3d5548 | 0x3d558b | 17 |
| 6 | 0x3d558c | 0x3d559f | 5 |
| 7 | 0x3d55a0 | 0x3d55a3 | 1 |
| 8 | 0x3d55a4 | 0x3d55bf | 7 |
| 9 | 0x3d55c0 | 0x3d55c7 | 2 |
| 10 | 0x3d55c8 | 0x3d55eb | 9 |
| 11 | 0x3d55ec | 0x3d5697 | 43 |
| 12 | 0x3d5698 | 0x3d56a3 | 3 |
| 13 | 0x3d56a4 | 0x3d56ab | 2 |
| 14 | 0x3d56ac | 0x3d56c7 | 7 |
| 15 | 0x3d56c8 | 0x3d5727 | 24 |
| 16 | 0x3d5728 | 0x3d572b | 1 |
| 17 | 0x3d572c | 0x3d574f | 9 |
| 18 | 0x3d5750 | 0x3d5757 | 2 |
| 19 | 0x3d5758 | 0x3d57a3 | 19 |
| 20 | 0x3d57a4 | 0x3d57ab | 2 |
| 21 | 0x3d57ac | 0x3d57af | 1 |
| 22 | 0x3d57b0 | 0x3d57b3 | 1 |
| 23 | 0x3d57b4 | 0x3d57d3 | 8 |
| 24 | 0x3d57d4 | 0x3d5833 | 24 |
| 25 | 0x3d5834 | 0x3d5843 | 4 |
| 26 | 0x3d5844 | 0x3d584b | 2 |
| 27 | 0x3d584c | 0x3d5897 | 19 |
| 28 | 0x3d5898 | 0x3d589f | 2 |
| 29 | 0x3d58a0 | 0x3d58a3 | 1 |
| 30 | 0x3d58a4 | 0x3d58c7 | 9 |
| 31 | 0x3d58c8 | 0x3d58cf | 2 |
| 32 | 0x3d58d0 | 0x3d58db | 3 |
| 33 | 0x3d58dc | 0x3d58e3 | 2 |
| 34 | 0x3d58e4 | 0x3d58e7 | 1 |
| 35 | 0x3d58e8 | 0x3d5977 | 36 |
| 36 | 0x3d5978 | 0x3d59c7 | 20 |
| 37 | 0x3d59c8 | 0x3d5a0f | 18 |
| 38 | 0x3d5a10 | 0x3d5a5f | 20 |
| 39 | 0x3d5a60 | 0x3d5af3 | 37 |
| 40 | 0x3d5af4 | 0x3d5afb | 2 |
| 41 | 0x3d5afc | 0x3d5b03 | 2 |
| 42 | 0x3d5b04 | 0x3d5b8f | 35 |
| 43 | 0x3d5b90 | 0x3d5bcb | 15 |
| 44 | 0x3d5bcc | 0x3d5beb | 8 |
| 45 | 0x3d5bec | 0x3d5bf7 | 3 |
| 46 | 0x3d5bf8 | 0x3d5c03 | 3 |
| 47 | 0x3d5c04 | 0x3d5c0b | 2 |
| 48 | 0x3d5c0c | 0x3d5c1b | 4 |
| 49 | 0x3d5c1c | 0x3d5cfb | 56 |
| 50 | 0x3d5cfc | 0x3d5d0f | 5 |
| 51 | 0x3d5d10 | 0x3d5e27 | 70 |
| 52 | 0x3d5e28 | 0x3d5e33 | 3 |
| 53 | 0x3d5e34 | 0x3d5e4b | 6 |
| 54 | 0x3d5e4c | 0x3d5e67 | 7 |
| 55 | 0x3d5e68 | 0x3d5e6b | 1 |
| 56 | 0x3d5e6c | 0x3d5e73 | 2 |
| 57 | 0x3d5e74 | 0x3d5e7f | 3 |
| 58 | 0x3d5e80 | 0x3d5eab | 11 |
| 59 | 0x3d5eac | 0x3d5eb7 | 3 |
| 60 | 0x3d5eb8 | 0x3d5ec7 | 4 |
| 61 | 0x3d5ec8 | 0x3d5ff3 | 75 |
| 62 | 0x3d5ff4 | 0x3d6013 | 8 |
| 63 | 0x3d6014 | 0x3d616b | 86 |
| 64 | 0x3d616c | 0x3d6183 | 6 |
| 65 | 0x3d6184 | 0x3d61ab | 10 |
| 66 | 0x3d61ac | 0x3d61bf | 5 |
| 67 | 0x3d61c0 | 0x3d61c7 | 2 |
| 68 | 0x3d61c8 | 0x3d61d3 | 3 |
| 69 | 0x3d61d4 | 0x3d61d7 | 1 |
| 70 | 0x3d61d8 | 0x3d61df | 2 |
| 71 | 0x3d61e0 | 0x3d6203 | 9 |
| 72 | 0x3d6204 | 0x3d620b | 2 |
| 73 | 0x3d620c | 0x3d6213 | 2 |
| 74 | 0x3d6214 | 0x3d622f | 7 |
| 75 | 0x3d6230 | 0x3d623f | 4 |
| 76 | 0x3d6240 | 0x3d624b | 3 |
| 77 | 0x3d624c | 0x3d6287 | 15 |
| 78 | 0x3d6288 | 0x3d62cb | 17 |
| 79 | 0x3d62cc | 0x3d62db | 4 |
| 80 | 0x3d62dc | 0x3d62fb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 3 | 7 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 9 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 9 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 34 | 39 |
| 32 | 40 |
| 31 | 41 |
| 9 | 42 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 47 | 52 |
| 52 | 53 |
| 46 | 54 |
| 43 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 59 | 61 |
| 57 | 62 |
| 55 | 63 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 68 | 72 |
| 72 | 73 |
| 67 | 74 |
| 65 | 75 |
| 75 | 76 |
| 75 | 77 |
| 75 | 78 |
| 78 | 79 |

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
| call_arg | callee: (ram, 0x32b650, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0x24100, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_do_layer2["INT123_do_layer2"]
    fwrite_callee["fwrite"]
    INT123_do_layer2 -->|"call"| fwrite_callee
    memset_callee["memset"]
    INT123_do_layer2 -->|"call"| memset_callee
    memset_callee["memset"]
    INT123_do_layer2 -->|"call"| memset_callee
    None_callee[""]
    INT123_do_layer2 --->|"indirect"| None_callee
    None_callee[""]
    INT123_do_layer2 --->|"indirect"| None_callee
    None_callee[""]
    INT123_do_layer2 --->|"indirect"| None_callee
    None_callee[""]
    INT123_do_layer2 --->|"indirect"| None_callee
    None_callee[""]
    INT123_do_layer2 --->|"indirect"| None_callee
    None_callee[""]
    INT123_do_layer2 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x3d5564` | No | Yes | fwrite |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3d5c28` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3d5ed8` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3d6258` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3d626c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3d6280` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3d629c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3d62b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3d62c8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94aa90` | — | — | DATA | No | Yes |
| `0x86bb00` | — | — | INDIRECTION | No | Yes |
| `0x89b590` | — | — | DATA | No | Yes |
| `0x3e202c` | decode_header | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | INT123_do_layer2 | — | WRITE | Yes | Yes |
