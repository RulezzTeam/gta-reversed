_Part 1 of 2_ | [Next part](INT123_do_layer3_0x3d7f2c_2.md)

---

# Function: `INT123_do_layer3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d7f2c` |
| **Signature** | `int INT123_do_layer3(mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1579 |
| **Body Range** | `0x3d7f2c` .. `0x3d97d7` |

## Function Metadata

**Comment:**

layer3.c:1941
DWARF DIE: 1f32f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d7f2c
 * Signature: int INT123_do_layer3(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: III_get_scale_factors_2 @ 0x3d97d8 | (global)
 * CALLEE: III_get_scale_factors_1 @ 0x3d99b0 | (global)
 * CALLEE: III_dequantize_sample @ 0x3da2f4 | (global)
 * CALLEE: INT123_dct36 @ 0x3d7934 | (global)
 * CALLEE: dct12 @ 0x3e9f54 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: double * | double
 * TYPE: int * | int
 * TYPE: uchar * * | uchar
 * TYPE: gr_info_s * | gr_info_s
 * TYPE: byte * | byte
 * TYPE: long * | long
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 * TYPE: undefined4 * | undefined4
 * TYPE: double[32] * | double[32
 * TYPE: double[576] * | double[576
 * TYPE: ushort | ushort
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* layer3.c:1941
   DWARF DIE: 1f32f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_do_layer3(mpg123_handle *fr)

{
  bool bVar1;
  gr_info_s *gr_info;
  int *piVar2;
  uchar **ppuVar3;
  int *piVar4;
  ulong *puVar5;
  long *plVar6;
  byte *pbVar7;
  double *o1;
  double *inbuf;
  undefined *puVar8;
  undefined *puVar9;
  uint uVar10;
  uchar uVar11;
  uchar uVar12;
  uchar uVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  ushort uVar17;
  uint sfreq;
  bool bVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  int iVar31;
  int iVar32;
  gr_info_s *gr_info_00;
  double *pdVar33;
  uint *puVar34;
  uint uVar35;
  uchar *puVar36;
  ulong uVar37;
  byte *pbVar38;
  byte *pbVar39;
  double *pdVar40;
  int iVar41;
  double *xr;
  long lVar42;
  double *pdVar43;
  long lVar44;
  ulong uVar45;
  uint uVar46;
  uint uVar47;
  ulong uVar48;
  undefined4 *puVar49;
  uint uVar50;
  long lVar51;
  uint uVar52;
  double *pdVar53;
  long lVar54;
  int iVar55;
  ulong uVar56;
  long lVar57;
  uint *puVar58;
  int iVar59;
  double (*o1_00) [576];
  double (*o2) [576];
  double (*tsbuf) [32];
  long lVar60;
  double (*padVar61) [32];
  double dVar62;
  double dVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  double dVar67;
  double dVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  double dVar72;
  double dVar73;
  uint local_454;
  ulong local_430;
  double *local_3b8;
  uint local_3a0;
  gr_info_s local_398;
  undefined4[28] auStack_328 [28];
  gr_info_s agStack_2b8 [2];
  int aiStack_1d8 [39];
  int aiStack_13c [20];
  int local_ec;
  
                    /* Unresolved local var: int[2][39] scalefacs@[DW_OP_breg31(sp): +696]
                       Unresolved local var: int clip@[???]
                       Unresolved local var: int single@[???]
                       Unresolved local var: int stereo@[???]
                       Unresolved local var: int ms_stereo@[???]
                       Unresolved local var: int i_stereo@[???]
                       Unresolved local var: int gr@[???]
                       Unresolved local var: int ch@[???]
                       Unresolved local var: int ss@[???]
                       Unresolved local var: III_sideinfo sideinfo@[???]
                       Unresolved local var: int sfreq@[???]
                       Unresolved local var: int stereo1@[???]
                       Unresolved local var: int granules@[???] */
  local_454 = 0;
  local_430 = 0;
  uVar35 = fr->stereo;
  pdVar33 = (double *)(ulong)uVar35;
  iVar59 = fr->single;
  sfreq = fr->sampling_frequency;
  iVar32 = 0;
  if (uVar35 != 1) {
    iVar32 = iVar59;
  }
  if (fr->mode == 1) {
    local_430 = (ulong)((uint)fr->mode_ext >> 1 & 1);
    local_454 = fr->mode_ext & 1;
  }
                    /* Begin: inline int III_get_side_info(mpg123_handle * fr, III_sideinfo * si,
                       int stereo, int ms_stereo, long sfreq, int single)
                       Unresolved local var: int * tab@[???]
                       Unresolved local var: int ch@[???]
                       Unresolved local var: int gr@[???]
                       Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
  piVar2 = &fr->lsf;
  ppuVar3 = &fr->wordpointer;
  uVar10 = *piVar2;
  puVar36 = *ppuVar3;
  piVar4 = &fr->bitindex;
  iVar55 = *(int *)(III_get_side_info_tabs + (long)(int)uVar10 * 0x14 + 4);
  uVar46 = *piVar4 + iVar55;
  uVar47 = uVar46 & 7;
  pbVar39 = puVar36 + ((int)uVar46 >> 3);
  uVar37 = ((ulong)CONCAT21(CONCAT11(*puVar36,puVar36[1]),puVar36[2]) <<
            ((ulong)(uint)*piVar4 & 0x3f) & 0xffffff) >> ((ulong)(0x18 - iVar55) & 0x3f);
  *ppuVar3 = pbVar39;
  *piVar4 = uVar47;
  local_3a0 = (uint)uVar37;
  puVar34 = &fr->bitreservoir;
  uVar46 = *puVar34;
  uVar50 = uVar10;
  if (uVar46 < local_3a0) {
    if (((fr->to_ignore == 0) && (((byte)(fr->p).flags >> 5 & 1) == 0)) && (1 < (fr->p).verbose)) {
      fprintf(_stderr,"Note: missing %d bytes in bit reservoir for frame %li\n",local_3a0 - uVar46,
              fr->num);
      uVar46 = *puVar34;
      uVar47 = *piVar4;
      pbVar39 = *ppuVar3;
      uVar50 = *piVar2;
    }
    pbVar39 = pbVar39 + ((int)(uVar47 - iVar55) >> 3);
    *ppuVar3 = pbVar39;
    *piVar4 = uVar47 - iVar55 & 7;
    if (uVar50 == 0) {
      *pbVar39 = (byte)(uVar46 >> 1);
      pbVar39 = *ppuVar3;
      uVar46 = (*puVar34 & 1) << 7;
    }
    pbVar39[uVar50 == 0] = (byte)uVar46;
    memset(*ppuVar3 + 2,0,(long)fr->ssize - 2);
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
    puVar36 = *ppuVar3;
    uVar46 = *piVar4;
    uVar11 = *puVar36;
    uVar12 = puVar36[1];
    uVar13 = puVar36[2];
    uVar47 = uVar46 + iVar55;
    pbVar39 = puVar36 + ((int)uVar47 >> 3);
    uVar47 = uVar47 & 7;
    *ppuVar3 = pbVar39;
    *piVar4 = uVar47;
    uVar37 = ((ulong)CONCAT21(CONCAT11(uVar11,uVar12),uVar13) << ((ulong)uVar46 & 0x3f) & 0xffffff)
             >> ((ulong)(0x18 - iVar55) & 0x3f);
    local_3a0 = (uint)uVar37;
    uVar46 = *puVar34;
    uVar50 = *piVar2;
  }
  iVar31 = fr->ssize;
  iVar55 = -2;
  uVar52 = 0x1ff;
  if (fr->error_protection == 0) {
    iVar55 = 0;
  }
  uVar46 = ((fr->framesize + uVar46) - iVar31) + iVar55;
  if (uVar50 != 0) {
    uVar52 = 0xff;
  }
  if (uVar46 <= uVar52) {
    uVar52 = uVar46;
  }
  *puVar34 = uVar52;
  puVar5 = &fr->ultmp;
  lVar57 = 8;
  if (uVar35 != 1) {
    lVar57 = 0xc;
  }
  uVar48 = (ulong)((uint)*pbVar39 << (ulong)uVar47 & 0xff);
  uVar52 = *(uint *)(III_get_side_info_tabs + lVar57 + (long)(int)uVar10 * 0x14);
  *puVar5 = uVar48;
  uVar46 = uVar52 + uVar47;
  pbVar38 = pbVar39 + ((int)uVar46 >> 3);
  uVar46 = uVar46 & 7;
  *puVar5 = ((uVar48 | ((ulong)pbVar39[1] << (ulong)uVar47) >> 8) << ((ulong)uVar52 & 0x3f)) >> 8;
  *ppuVar3 = pbVar38;
  *piVar4 = uVar46;
  if ((0 < (int)uVar35) && (uVar50 == 0)) {
    puVar49 = auStack_328;
    pdVar53 = pdVar33;
    do {
      puVar49[-0x1c] = 0xffffffff;
      pdVar53 = (double *)((long)pdVar53 + -1);
      uVar48 = (ulong)((uint)*pbVar38 << (ulong)uVar46 & 0xff);
      *puVar5 = uVar48;
      pbVar39 = pbVar38 + 1;
      pbVar38 = pbVar38 + (uVar46 + 4 >> 3);
      uVar56 = (ulong)uVar46;
      uVar46 = uVar46 + 4 & 7;
      uVar48 = (uVar48 | ((ulong)*pbVar39 << uVar56) >> 8) >> 4;
      *puVar5 = uVar48;
      *ppuVar3 = pbVar38;
      *piVar4 = uVar46;
      *puVar49 = (int)uVar48;
      puVar49 = puVar49 + 0x38;
    } while (pdVar53 != (double *)0x0);
  }
  iVar55 = (int)local_430;
  if (uVar10 < 2) {
    plVar6 = &(fr->p).flags;
    lVar57 = 0;
    puVar36 = &fr->uctmp;
    puVar34 = &local_398.region1start;
    do {
      if (0 < (int)uVar35) {
        lVar60 = 0;
        puVar58 = puVar34;
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
        do {
          bVar14 = *pbVar38;
          bVar15 = pbVar38[1];
          bVar16 = pbVar38[2];
          uVar47 = uVar46 + 0xc & 7;
          pbVar38 = pbVar38 + ((int)(uVar46 + 0xc) >> 3);
          *ppuVar3 = pbVar38;
          *piVar4 = uVar47;
          puVar58[-0xd] =
               ((uint)CONCAT21(CONCAT11(bVar14,bVar15),bVar16) << (ulong)uVar46) >> 0xc & 0xfff;
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
          uVar50 = ((uint)CONCAT21(CONCAT11(*pbVar38,pbVar38[1]),pbVar38[2]) << uVar47) >> 0xf &
                   0x1ff;
          pbVar38 = pbVar38 + (uVar47 + 9 >> 3);
          uVar46 = uVar47 + 9 & 7;
          *ppuVar3 = pbVar38;
          *piVar4 = uVar46;
          puVar58[-0xc] = uVar50;
          if (0x120 < uVar50) {
            if (((byte)*plVar6 >> 5 & 1) == 0) {
              fprintf(_stderr,
                      "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/layer3.c:%i] error: big_values too large!\n"
                      ,0x1cf);
              pbVar38 = *ppuVar3;
              uVar46 = *piVar4;
            }
            puVar58[-0xc] = 0x120;
          }
          uVar47 = (uint)*pbVar38 << (ulong)(uVar46 & 0x1f) & 0xff;
          iVar31 = *(int *)(III_get_side_info_tabs + (long)(int)uVar10 * 0x14 + 0x10);
          *puVar5 = (ulong)uVar47;
          pbVar39 = pbVar38 + ((int)(uVar46 + 8) >> 3);
          uVar37 = ((ulong)pbVar38[1] << ((ulong)uVar46 & 0x3f) | (ulong)(uVar47 << 8)) >> 8;
          *puVar5 = uVar37;
          pdVar53 = (double *)((long)fr + (ulong)(iVar32 == 3) * 0x20 + uVar37 * -8 + 0x57f0);
          uVar46 = uVar46 + 8 & 7;
          if (iVar55 != 0) {
            pdVar53 = pdVar53 + 2;
          }
          *ppuVar3 = pbVar39;
          *piVar4 = uVar46;
          *(double **)(puVar58 + 0xc) = pdVar53;
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
          bVar14 = *pbVar39;
          bVar15 = pbVar39[1];
          bVar16 = pbVar39[2];
          uVar47 = uVar46 + iVar31;
          pbVar39 = pbVar39 + ((int)uVar47 >> 3);
          uVar47 = uVar47 & 7;
          *ppuVar3 = pbVar39;
          *piVar4 = uVar47;
          puVar58[-0xb] =
               (uint)(((ulong)CONCAT21(CONCAT11(bVar14,bVar15),bVar16) << uVar46 & 0xffffff) >>
                     ((ulong)(0x18 - iVar31) & 0x3f));
          bVar14 = *pbVar39;
          uVar46 = uVar47 + 1 & 7;
          pbVar39 = pbVar39 + (uVar47 + 1 >> 3);
          *puVar36 = bVar14 << (ulong)uVar47;
          *ppuVar3 = pbVar39;
          *piVar4 = uVar46;
          uVar37 = (ulong)((uint)*pbVar39 << (ulong)uVar46 & 0xff);
          *puVar5 = uVar37;
          uVar37 = uVar37 | ((ulong)pbVar39[1] << uVar46) >> 8;
          if ((char)(bVar14 << (ulong)uVar47) < '\0') {
            uVar37 = uVar37 >> 6;
            uVar47 = uVar46 + 2 & 7;
            pbVar39 = pbVar39 + (uVar46 + 2 >> 3);
            *puVar5 = uVar37;
            *ppuVar3 = pbVar39;
            *piVar4 = uVar47;
            puVar58[-10] = (uint)uVar37;
            bVar14 = *pbVar39;
            uVar46 = uVar47 + 1 & 7;
            pbVar39 = pbVar39 + (uVar47 + 1 >> 3);
            *puVar36 = (uchar)((uint)bVar14 << (ulong)uVar47);
            *ppuVar3 = pbVar39;
            *piVar4 = uVar46;
            puVar58[-9] = ((uint)bVar14 << (ulong)uVar47) >> 7 & 1;
            uVar47 = uVar46 + 5 & 7;
            uVar37 = (ulong)((uint)*pbVar39 << uVar46 & 0xff);
            *puVar5 = uVar37;
            pbVar38 = pbVar39 + (uVar46 + 5 >> 3);
            uVar37 = (uVar37 | ((ulong)pbVar39[1] << uVar46) >> 8) >> 3;
            *puVar5 = uVar37;
            *ppuVar3 = pbVar38;
            *piVar4 = uVar47;
            puVar58[-8] = (uint)uVar37;
            uVar46 = uVar47 + 5 & 7;
            uVar37 = (ulong)((uint)*pbVar38 << uVar47 & 0xff);
            *puVar5 = uVar37;
            pbVar39 = pbVar38 + (uVar47 + 5 >> 3);
            uVar37 = (uVar37 | ((ulong)pbVar38[1] << uVar47) >> 8) >> 3;
            *puVar5 = uVar37;
            *ppuVar3 = pbVar39;
            *piVar4 = uVar46;
            puVar58[-7] = (uint)uVar37;
            puVar58[-6] = 0;
            uVar47 = uVar46 + 3 & 7;
            uVar37 = (ulong)((uint)*pbVar39 << uVar46 & 0xff);
            *puVar5 = uVar37;
            pbVar38 = pbVar39 + (uVar46 + 3 >> 3);
            uVar37 = (uVar37 | ((ulong)pbVar39[1] << uVar46) >> 8) >> 5;
            *puVar5 = uVar37;
            *ppuVar3 = pbVar38;
            *piVar4 = uVar47;
            *(double **)(puVar58 + 6) = pdVar53 + uVar37 * 8;
            pdVar53 = *(double **)(puVar58 + 0xc);
            uVar37 = (ulong)((uint)*pbVar38 << uVar47 & 0xff);
            *puVar5 = uVar37;
            uVar50 = uVar47 + 3 & 7;
            pbVar7 = pbVar38 + (uVar47 + 3 >> 3);
            uVar37 = (uVar37 | ((ulong)pbVar38[1] << uVar47) >> 8) >> 5;
            *puVar5 = uVar37;
            *ppuVar3 = pbVar7;
            *piVar4 = uVar50;
            *(double **)(puVar58 + 8) = pdVar53 + uVar37 * 8;
            uVar37 = (ulong)((uint)*pbVar7 << uVar50 & 0xff);
            *puVar5 = uVar37;
            pbVar39 = pbVar7 + (uVar50 + 3 >> 3);
            uVar46 = uVar50 + 3 & 7;
            uVar37 = (uVar37 | ((ulong)pbVar7[1] << uVar50) >> 8) >> 5;
            *puVar5 = uVar37;
            *ppuVar3 = pbVar39;
            *piVar4 = uVar46;
            uVar47 = puVar58[-10];
            *(double **)(puVar58 + 10) = pdVar53 + uVar37 * 8;
            if (uVar47 == 0) {
              uVar35 = (uint)*plVar6;
              if ((uVar35 >> 5 & 1) == 0) {
                fprintf(_stderr,
                        "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/layer3.c:%i] error: Blocktype == 0 and window-switching == 1 not allowed.\n"
                        ,0x1e8);
                uVar35 = (uint)*plVar6;
              }
              if ((uVar35 >> 5 & 1) == 0) {
                fprintf(_stderr,
                        "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/layer3.c:%i] error: bad frame - unable to get valid sideinfo\n"
                        ,0x7b7);
              }
              return 0;
            }
            iVar31 = *piVar2;
            if ((uVar47 == 2) || (iVar31 == 0)) {
              if (fr->mpeg25 != 0) goto LAB_003d8360;
              *puVar58 = 0x12;
              puVar58[1] = 0x120;
            }
            else if (fr->mpeg25 == 0) {
              *puVar58 = 0x1b;
              puVar58[1] = 0x120;
            }
            else {
LAB_003d8360:
                    /* Begin: lexical_block_0_3
                       Unresolved local var: int r0c@[???] */
              if ((uVar47 == 2) && (puVar58[-9] == 0)) {
                lVar44 = 6;
              }
              else {
                lVar44 = 8;
              }
              uVar17 = bandInfo[(int)sfreq].longIdx[0x16];
              *puVar58 = (uint)(bandInfo[(int)sfreq].longIdx[lVar44] >> 1);
              puVar58[1] = (uint)(uVar17 >> 1);
            }
          }
          else {
                    /* Begin: lexical_block_0_4 - Disjoint
                       Unresolved local var: int r1c@[???] */
            uVar37 = uVar37 >> 3;
            uVar47 = uVar46 + 5 & 7;
            pbVar39 = pbVar39 + (uVar46 + 5 >> 3);
            *puVar5 = uVar37;
            *ppuVar3 = pbVar39;
            *piVar4 = uVar47;
            puVar58[-8] = (uint)uVar37;
            uVar46 = uVar47 + 5 & 7;
            uVar37 = (ulong)((uint)*pbVar39 << uVar47 & 0xff);
            *puVar5 = uVar37;
            pbVar38 = pbVar39 + (uVar47 + 5 >> 3);
            uVar37 = (uVar37 | ((ulong)pbVar39[1] << uVar47) >> 8) >> 3;
            *puVar5 = uVar37;
            *ppuVar3 = pbVar38;
            *piVar4 = uVar46;
            puVar58[-7] = (uint)uVar37;
            uVar47 = uVar46 + 5 & 7;
            uVar37 = (ulong)((uint)*pbVar38 << uVar46 & 0xff);
            *puVar5 = uVar37;
            pbVar39 = pbVar38 + (uVar46 + 5 >> 3);
            uVar37 = (uVar37 | ((ulong)pbVar38[1] << uVar46) >> 8) >> 3;
            *puVar5 = uVar37;
            *ppuVar3 = pbVar39;
            *piVar4 = uVar47;
            puVar58[-6] = (uint)uVar37;
            uVar37 = (ulong)((uint)*pbVar39 << uVar47 & 0xff);
            *puVar5 = uVar37;
            uVar46 = uVar47 + 4 & 7;
            pbVar38 = pbVar39 + (uVar47 + 4 >> 3);
            uVar37 = uVar37 | ((ulong)pbVar39[1] << uVar47) >> 8;
            *puVar5 = uVar37 >> 4;
            *ppuVar3 = pbVar38;
            *piVar4 = uVar46;
            pbVar39 = pbVar38 + (uVar46 + 3 >> 3);
            lVar44 = uVar37 << 0x1c;
            uVar37 = (ulong)((uint)*pbVar38 << uVar46 & 0xff);
            *puVar5 = uVar37;
            uVar17 = bandInfo[(int)sfreq].longIdx[(lVar44 >> 0x20) + 1];
            uVar37 = (uVar37 | ((ulong)pbVar38[1] << uVar46) >> 8) >> 5;
            iVar31 = (int)((ulong)lVar44 >> 0x20) + 1 + (int)uVar37;
            uVar46 = uVar46 + 3 & 7;
            *puVar5 = uVar37;
            *ppuVar3 = pbVar39;
            *piVar4 = uVar46;
            *puVar58 = (uint)(uVar17 >> 1);
            if (iVar31 < 0x16) {
              uVar47 = (uint)(bandInfo[(int)sfreq].longIdx[(long)iVar31 + 1] >> 1);
            }
            else {
              uVar47 = 0x120;
            }
            puVar58[1] = uVar47;
            *(undefined8 *)(puVar58 + -10) = 0;
            iVar31 = *piVar2;
          }
          if (iVar31 == 0) {
            bVar14 = *pbVar39;
            pbVar39 = pbVar39 + (uVar46 + 1 >> 3);
            uVar37 = (ulong)uVar46;
            uVar46 = uVar46 + 1 & 7;
            *puVar36 = (uchar)((uint)bVar14 << uVar37);
            *ppuVar3 = pbVar39;
            *piVar4 = uVar46;
            puVar58[2] = ((uint)bVar14 << uVar37) >> 7 & 1;
          }
          bVar14 = *pbVar39;
          uVar47 = uVar46 + 1 & 7;
          pbVar39 = pbVar39 + ((int)(uVar46 + 1) >> 3);
          *puVar36 = (uchar)((uint)bVar14 << (ulong)uVar46);
          *ppuVar3 = pbVar39;
          *piVar4 = uVar47;
          puVar58[3] = ((uint)bVar14 << (ulong)uVar46) >> 7 & 1;
          pbVar38 = pbVar39 + (uVar47 + 1 >> 3);
          bVar14 = *pbVar39;
          lVar60 = lVar60 + 1;
          uVar46 = uVar47 + 1 & 7;
          *puVar36 = (uchar)((uint)bVar14 << (ulong)uVar47);
          *ppuVar3 = pbVar38;
          *piVar4 = uVar46;
          puVar58[4] = ((uint)bVar14 << (ulong)uVar47) >> 7 & 1;
          puVar58 = puVar58 + 0x38;
        } while (lVar60 < (int)uVar35);
      }
      lVar57 = lVar57 + 1;
      puVar34 = puVar34 + 0x1c;
    } while (lVar57 < *(int *)(III_get_side_info_tabs + (long)(int)uVar10 * 0x14));
    uVar37 = (ulong)local_3a0;
    iVar31 = fr->ssize;
  }
                    /* Begin: inline void INT123_set_pointer(mpg123_handle * fr, long backstep) */
  uVar48 = uVar37 & 0xffffffff;
  *ppuVar3 = fr->bsbuf + ((long)iVar31 - uVar48);
  if ((int)uVar37 != 0) {
    memcpy(fr->bsbuf + ((long)iVar31 - uVar48),fr->bsbufold + ((long)fr->fsizeold - uVar48),uVar48);
  }
  *piVar4 = 0;
  lVar57 = 1;
  if (iVar59 == -1) {
    lVar57 = 2;
  }
  if (uVar35 == 1) {
    lVar57 = 1;
  }
  pdVar53 = (double *)(bandInfo[(int)sfreq].shortIdx + 0xc);
  lVar60 = 0;
  iVar59 = 0;
  lVar44 = 1;
  if (uVar10 == 0) {
    lVar44 = 2;
  }
  do {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: double[32][18] * hybridIn@[???]
                       Unresolved local var: double[18][32] * hybridOut@[???] */
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: gr_info_s * gr_info@[???]
                       Unresolved local var: long part2bits@[???] */
    xr = (double *)(fr->layer3).hybrid_in;
    padVar61 = *(fr->layer3).hybrid_out;
    gr_info_00 = &local_398 + lVar60;
    if (*piVar2 == 0) {
      iVar31 = III_get_scale_factors_1(fr,aiStack_1d8,gr_info_00,(int)lVar60,(int)pdVar33);
    }
    else {
      iVar31 = III_get_scale_factors_2(fr,aiStack_1d8,gr_info_00,0);
    }
    pdVar33 = (double *)(ulong)sfreq;
    iVar31 = III_dequantize_sample(fr,(double (*) [18])xr,aiStack_1d8,gr_info_00,sfreq,iVar31);
    if (iVar31 != 0) {
      if (((byte)(fr->p).flags >> 5 & 1) != 0) {
        return iVar59;
      }
      if ((fr->p).verbose < 2) {
        return iVar59;
      }
      iVar32 = 0x7ce;
LAB_003d97cc:
      fprintf(_stderr,
              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/layer3.c:%i] error: dequantization failed!\n"
              ,iVar32);
      return iVar59;
    }
    if (uVar35 == 2) {
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: gr_info_s * gr_info@[???]
                       Unresolved local var: long part2bits@[???] */
      gr_info = agStack_2b8 + lVar60;
      if (*piVar2 == 0) {
        iVar31 = III_get_scale_factors_1(fr,aiStack_13c,gr_info,(int)gr_info_00,(int)pdVar33);
      }
      else {
        iVar31 = III_get_scale_factors_2(fr,aiStack_13c,gr_info,local_454);
      }
      iVar31 = III_dequantize_sample
                         (fr,(double (*) [18])(xr + 0x240),aiStack_13c,gr_info,sfreq,iVar31);
      if (iVar31 != 0) {
        if (((byte)(fr->p).flags >> 5 & 1) != 0) {
          return iVar59;
        }
        if ((fr->p).verbose < 2) {
          return iVar59;
        }
        iVar32 = 0x7de;
        goto LAB_003d97cc;
      }
      if (iVar55 != 0) {
                    /* Begin: lexical_block_2_1_0
                       Unresolved local var: uint maxb@[???]
                       Unresolved local var: int i@[???] */
        uVar46 = agStack_2b8[lVar60].maxb;
        if (agStack_2b8[lVar60].maxb <= (&local_398)[lVar60].maxb) {
          uVar46 = (&local_398)[lVar60].maxb;
        }
        if (0 < (int)uVar46) {
                    /* Begin: lexical_block_2_1_0_0 - Disjoint
                       Unresolved local var: double tmp0@[???]
                       Unresolved local var: double tmp1@[???] */
          uVar48 = (ulong)(int)(uVar46 * 0x12);
          uVar37 = uVar48;
          if ((long)uVar48 < 2) {
            uVar37 = 1;
          }
          if (uVar37 < 2) {
            uVar56 = 0;
          }
          else {
            uVar56 = uVar37 & 0x7ffffffffffffffe;
            uVar45 = uVar56;
            pdVar33 = xr;
            if (uVar56 != 0) {
              do {
                dVar63 = pdVar33[1];
                dVar62 = *pdVar33;
                uVar45 = uVar45 - 2;
                pdVar33[1] = dVar63 + pdVar33[0x241];
                *pdVar33 = dVar62 + pdVar33[0x240];
                pdVar33[0x241] = dVar63 - pdVar33[0x241];
                pdVar33[0x240] = dVar62 - pdVar33[0x240];
                pdVar33 = pdVar33 + 2;
              } while (uVar45 != 0);
              if (uVar37 == uVar56) goto LAB_003d8c94;
            }
          }
          pdVar33 = xr + uVar56;
          do {
            dVar62 = *pdVar33;
            uVar56 = uVar56 + 1;
            *pdVar33 = dVar62 + pdVar33[0x240];
            pdVar33[0x240] = dVar62 - pdVar33[0x240];
            pdVar33 = pdVar33 + 1;
          } while ((long)uVar56 < (long)uVar48);
        }
      }
LAB_003d8c94:
      if (local_454 != 0) {
                    /* Begin: inline void III_i_stereo(double[32][18] * xr_buf, int * scalefac,
                       gr_info_s * gr_info, int sfreq, int ms_stereo, int lsf)
                       Unresolved local var: int tab@[???]
                       Unresolved local var: double * tab1@[???]
                       Unresolved local var: double * tab2@[???] */
        puVar8 = (&PTR_tan1_1_00922bf8)
                 [(long)(int)((agStack_2b8[lVar60].scalefac_compress & *piVar2) + *piVar2) * 4 +
                  local_430 * 2];
        puVar9 = (&PTR_tan1_1_00922bf8 +
                 (long)(int)((agStack_2b8[lVar60].scalefac_compress & *piVar2) + *piVar2) * 4 +
                 local_430 * 2)[1];
        if (agStack_2b8[lVar60].block_type == 2) {
          puVar34 = &agStack_2b8[lVar60].mixed_block_flag;
                    /* Begin: lexical_block_2_1_1_0
                       Unresolved local var: int do_l@[???]
                       Unresolved local var: int lwin@[???] */
          lVar42 = 0;
          bVar1 = *puVar34 != 0;
          do {
                    /* Begin: lexical_block_2_1_1_0_0
                       Unresolved local var: int sfb@[???]
                       Unresolved local var: int is_p@[???] */
            iVar31 = agStack_2b8[lVar60].maxband[lVar42];
            bVar18 = false;
            if (iVar31 < 4) {
              bVar18 = bVar1;
            }
            iVar41 = (int)lVar42;
            lVar51 = (long)iVar31;
            if (iVar31 < 0xc) {
              do {
                    /* Begin: lexical_block_2_1_1_0_0_0
                       Unresolved local var: double t1@[???]
                       Unresolved local var: double t2@[???] */
                if ((aiStack_13c[((int)lVar51 * 3 + iVar41) - *puVar34] != 7) &&
                   (bandInfo[(int)sfreq].shortDiff[lVar51] != 0)) {
                  lVar54 = (long)aiStack_13c[((int)lVar51 * 3 + iVar41) - *puVar34] * 8;
                  dVar62 = *(double *)(puVar8 + lVar54);
                  dVar63 = *(double *)(puVar9 + lVar54);
                    /* Begin: lexical_block_2_1_1_0_0_0_0 - Disjoint
                       Unresolved local var: double v@[???] */
                  iVar31 = bandInfo[(int)sfreq].shortDiff[lVar51] + 1;
                  pdVar33 = xr + (iVar41 + (uint)bandInfo[(int)sfreq].shortIdx[lVar51]);
                  do {
                    dVar64 = *pdVar33;
                    iVar31 = iVar31 + -1;
                    *pdVar33 = dVar62 * dVar64;
                    pdVar33[0x240] = dVar63 * dVar64;
                    pdVar33 = pdVar33 + 3;
                  } while (1 < iVar31);
                }
                bVar1 = lVar51 < 0xb;
                lVar51 = lVar51 + 1;
              } while (bVar1);
            }
            if (aiStack_13c[(iVar41 + 0x21) - *puVar34] != 7) {
                    /* Begin: lexical_block_2_1_1_0_0_1 - Disjoint
                       Unresolved local var: double t1@[???]
                       Unresolved local var: double t2@[???] */
              lVar51 = (long)aiStack_13c[(iVar41 + 0x21) - *puVar34] * 8;
              dVar62 = *(double *)(puVar8 + lVar51);
              dVar63 = *(double *)(puVar9 + lVar51);
                    /* Begin: lexical_block_2_1_1_0_0_1_0 - Disjoint
                       Unresolved local var: double v@[???] */
              pdVar33 = xr + (iVar41 + (uint)*(ushort *)pdVar53);
              iVar31 = bandInfo[(int)sfreq].shortDiff[0xc] + 1;
              do {
                dVar64 = *pdVar33;
                iVar31 = iVar31 + -1;
                *pdVar33 = dVar62 * dVar64;
                pdVar33[0x240] = dVar63 * dVar64;
                pdVar33 = pdVar33 + 3;
              } while (1 < iVar31);
            }
            lVar42 = lVar42 + 1;
            bVar1 = bVar18;
          } while (lVar42 != 3);
                    /* Begin: lexical_block_2_1_1_0_1
                       Unresolved local var: int sfb@[???]
                       Unresolved local var: int idx@[???] */
          if ((bVar18) && (iVar31 = agStack_2b8[lVar60].maxbandl, iVar31 < 8)) {
            uVar37 = (ulong)bandInfo[(int)sfreq].longIdx[iVar31];
            lVar42 = (long)iVar31;
            do {
                    /* Begin: lexical_block_2_1_1_0_1_0
                       Unresolved local var: int is_p@[???]
                       Unresolved local var: int sb@[???] */
              bVar14 = bandInfo[(int)sfreq].longDiff[lVar42];
              uVar46 = (uint)bVar14;
              if (aiStack_13c[lVar42] == 7) {
                uVar37 = (ulong)((int)uVar37 + (uint)bVar14);
              }
              else {
                uVar47 = (uint)bVar14;
                    /* Begin: lexical_block_2_1_1_0_1_0_0
                       Unresolved local var: double t1@[???]
                       Unresolved local var: double t2@[???] */
                if (uVar47 != 0) {
                  lVar51 = (long)aiStack_13c[lVar42] * 8;
                  dVar62 = *(double *)(puVar8 + lVar51);
                  dVar63 = *(double *)(puVar9 + lVar51);
                    /* Begin: lexical_block_2_1_1_0_1_0_0_0 - Disjoint
                       Unresolved local var: double v@[???] */
                  uVar48 = (ulong)(uVar47 - 1) + 1;
                  uVar56 = (ulong)(int)uVar37;
                  uVar37 = uVar56;
                  if ((1 < uVar48) && (lVar51 = uVar48 - ((ulong)bVar14 & 1), lVar51 != 0)) {
                    uVar37 = lVar51 + uVar56;
                    uVar46 = uVar47 - (int)lVar51;
                    pdVar33 = xr + uVar56;
                    do {
                      dVar65 = pdVar33[1];
                      dVar64 = *pdVar33;
                      lVar51 = lVar51 + -2;
                      pdVar33[1] = dVar62 * dVar65;
                      *pdVar33 = dVar62 * dVar64;
                      pdVar33[0x241] = dVar63 * dVar65;
                      pdVar33[0x240] = dVar63 * dVar64;
                      pdVar33 = pdVar33 + 2;
                    } while (lVar51 != 0);
                    if ((bVar14 & 1) == 0) goto LAB_003d8ef8;
                  }
                  lVar51 = -uVar37;
                  iVar31 = uVar46 + 1;
                  pdVar33 = xr + uVar37;
                  do {
                    dVar64 = *pdVar33;
                    iVar31 = iVar31 + -1;
                    lVar51 = lVar51 + -1;
                    *pdVar33 = dVar62 * dVar64;
                    pdVar33[0x240] = dVar63 * dVar64;
                    pdVar33 = pdVar33 + 1;
                  } while (1 < iVar31);
                  uVar37 = -lVar51;
                }
              }
LAB_003d8ef8:
              bVar1 = lVar42 < 7;
              lVar42 = lVar42 + 1;
            } while (bVar1);
          }
        }
        else {
                    /* Begin: lexical_block_2_1_1_1
                       Unresolved local var: int sfb@[???]
                       Unresolved local var: int idx@[???]
                       Unresolved local var: int is_p@[???] */
          iVar31 = agStack_2b8[lVar60].maxbandl;
          if (iVar31 < 0x16) {
            uVar37 = (ulong)bandInfo[(int)sfreq].longIdx[iVar31];
            uVar46 = (uint)bandInfo[(int)sfreq].longIdx[iVar31];
            lVar42 = (long)iVar31;
            if (iVar31 != 0x15) {
              do {
                    /* Begin: lexical_block_2_1_1_1_0
                       Unresolved local var: int sb@[???] */
                bVar14 = bandInfo[(int)sfreq].longDiff[lVar42];
                uVar46 = (uint)bVar14;
                if (aiStack_13c[lVar42] == 7) {
                  uVar37 = (ulong)((int)uVar37 + (uint)bVar14);
                }
                else {
                  uVar47 = (uint)bVar14;
                    /* Begin: lexical_block_2_1_1_1_0_0
                       Unresolved local var: double t1@[???]
                       Unresolved local var: double t2@[???] */
                  if (uVar47 != 0) {
                    lVar51 = (long)aiStack_13c[lVar42] * 8;
                    dVar62 = *(double *)(puVar8 + lVar51);
                    dVar63 = *(double *)(puVar9 + lVar51);
                    /* Begin: lexical_block_2_1_1_1_0_0_0 - Disjoint
                       Unresolved local var: double v@[???] */
                    uVar48 = (ulong)(uVar47 - 1) + 1;
                    uVar56 = (ulong)(int)uVar37;
                    uVar37 = uVar56;
                    if ((1 < uVar48) && (lVar51 = uVar48 - ((ulong)bVar14 & 1), lVar51 != 0)) {
                      uVar37 = lVar51 + uVar56;
                      uVar46 = uVar47 - (int)lVar51;
                      pdVar33 = xr + uVar56;
                      do {
                        dVar65 = pdVar33[1];
                        dVar64 = *pdVar33;
                        lVar51 = lVar51 + -2;
                        pdVar33[1] = dVar62 * dVar65;
                        *pdVar33 = dVar62 * dVar64;
                        pdVar33[0x241] = dVar63 * dVar65;
                        pdVar33[0x240] = dVar63 * dVar64;
                        pdVar33 = pdVar33 + 2;
                      } while (lVar51 != 0);
                      if ((bVar14 & 1) == 0) goto LAB_003d8ffc;
                    }
                    lVar51 = -uVar37;
                    iVar31 = uVar46 + 1;
                    pdVar33 = xr + uVar37;
                    do {
                      dVar64 = *pdVar33;
                      iVar31 = iVar31 + -1;
                      lVar51 = lVar51 + -1;
                      *pdVar33 = dVar62 * dVar64;
                      pdVar33[0x240] = dVar63 * dVar64;
                      pdVar33 = pdVar33 + 1;
                    } while (1 < iVar31);
                    uVar37 = -lVar51;
                  }
                }
LAB_003d8ffc:
                uVar46 = (uint)uVar37;
                bVar1 = lVar42 < 0x14;
                lVar42 = lVar42 + 1;
              } while (bVar1);
            }
            if (local_ec != 7) {
                    /* Begin: lexical_block_2_1_1_1_1
                       Unresolved local var: double t1@[???]
                       Unresolved local var: double t2@[???] */
              dVar63 = *(double *)(puVar8 + (long)local_ec * 8);
              dVar62 = *(double *)(puVar9 + (long)local_ec * 8);
              bVar14 = bandInfo[(int)sfreq].longDiff[0x15];
              uVar37 = (ulong)(bVar14 - 1) + 1;
              if ((uVar37 < 2) || (lVar42 = uVar37 - ((ulong)bVar14 & 1), lVar42 == 0)) {
                pdVar33 = xr + (int)uVar46;
                iVar31 = bVar14 + 1;
                do {
                  dVar64 = *pdVar33;
                  iVar31 = iVar31 + -1;
                  *pdVar33 = dVar63 * dVar64;
                  pdVar33[0x240] = dVar62 * dVar64;
                  pdVar33 = pdVar33 + 1;
                } while (1 < iVar31);
              }
              else {
                pdVar33 = xr + (int)uVar46;
                do {
                    /* Begin: lexical_block_2_1_1_1_1_0 - Disjoint
                       Unresolved local var: double v@[???] */
                  dVar65 = pdVar33[1];
                  dVar64 = *pdVar33;
                  lVar42 = lVar42 + -2;
                  pdVar33[1] = dVar63 * dVar65;
                  *pdVar33 = dVar63 * dVar64;
                  pdVar33[0x241] = dVar62 * dVar65;
                  pdVar33[0x240] = dVar62 * dVar64;
                  pdVar33 = pdVar33 + 2;
                } while (lVar42 != 0);
              }
            }
          }
        }
      }
      if (iVar32 == 3 || (iVar55 != 0 || local_454 != 0)) {
        uVar47 = agStack_2b8[lVar60].maxb;
        uVar10 = (&local_398)[lVar60].maxb;
        uVar46 = uVar47;
        if (uVar47 <= uVar10) {
          uVar46 = uVar10;
        }
        (&local_398)[(ulong)(uVar47 <= uVar10) * 2 + lVar60].maxb = uVar46;
      }
      pdVar33 = pdVar53;
      if (iVar32 == 1) {
                    /* Begin: lexical_block_2_1_3
                       Unresolved local var: int i@[???]
                       Unresolved local var: double * in0@[???]
                       Unresolved local var: double * in1@[???] */
        if (0 < (int)agStack_2b8[lVar60].maxb) {
          lVar42 = 0;
          do {
            lVar51 = lVar42 + 0x240;
            lVar42 = lVar42 + 1;
            (xr + lVar51)[-0x240] = xr[lVar51];
          } while ((int)lVar42 < (int)(agStack_2b8[lVar60].maxb * 0x12));
        }
      }
      else {
                    /* Begin: lexical_block_2_1_2
                       Unresolved local var: int i@[???]
                       Unresolved local var: double * in0@[???]
                       Unresolved local var: double * in1@[???] */
        if ((iVar32 == 3) && (0 < (int)agStack_2b8[lVar60].maxb)) {
          iVar31 = 0;
          pdVar43 = xr;
          do {
            iVar31 = iVar31 + 1;
            *pdVar43 = *pdVar43 + (*(double (*) [32] [18])(pdVar43 + 0x240))[0][0];
            pdVar43 = pdVar43 + 1;
          } while (iVar31 < (int)(agStack_2b8[lVar60].maxb * 0x12));
        }
      }
    }
                    /* Begin: lexical_block_2_2
                       Unresolved local var: gr_info_s * gr_info@[???]
                       Begin: inline void III_antialias(double[18] * xr, gr_info_s * gr_info)
                       Unresolved local var: int sblim@[???] */
    lVar42 = 0;
    pdVar43 = xr + 0xd;
    local_3b8 = xr;
    do {
      dVar30 = aa_ca[7];
      dVar29 = aa_ca[6];
      dVar28 = aa_ca[5];
      dVar27 = aa_ca[4];
      dVar26 = aa_ca[3];
      dVar25 = aa_ca[2];
      dVar24 = aa_ca[1];
      dVar23 = aa_ca[0];
      dVar22 = aa_cs[7];
      dVar21 = aa_cs[6];
      dVar20 = aa_cs[5];
      dVar19 = aa_cs[4];
      dVar65 = aa_cs[3];
      dVar64 = aa_cs[2];
      dVar63 = aa_cs[1];
      dVar62 = aa_cs[0];
      pdVar40 = pdVar43;
      if ((&local_398)[lVar42 * 2 + lVar60].block_type != 2) {
        uVar46 = (&local_398)[lVar42 * 2 + lVar60].maxb;
        goto joined_r0x003d91d0;
      }
      if ((&local_398)[lVar42 * 2 + lVar60].mixed_block_flag != 0) {
        uVar46 = 1;
        do {
                    /* Begin: lexical_block_2_2_0_0_0 - Disjoint
                       Unresolved local var: int ss@[???]
                       Begin: lexical_block_2_2_0_0_0_0 - Disjoint
                       Unresolved local var: double bu@[???]
                       Unresolved local var: double bd@[???] */
          dVar69 = pdVar40[4];
          dVar70 = pdVar40[2];
          dVar71 = pdVar40[3];
          dVar72 = *pdVar40;
          dVar73 = pdVar40[1];
          dVar68 = pdVar40[-2];
          dVar66 = pdVar40[-1];
          dVar67 = pdVar40[-3];
          pdVar40[4] = dVar69 * dVar62 - pdVar40[5] * dVar23;
          pdVar40[5] = dVar69 * dVar23 + dVar62 * pdVar40[5];
          pdVar40[2] = dVar70 * dVar64 - pdVar40[7] * dVar25;
          pdVar40[3] = dVar71 * dVar63 - pdVar40[6] * dVar24;
          pdVar40[6] = dVar71 * dVar24 + dVar63 * pdVar40[6];
          pdVar40[7] = dVar70 * dVar25 + dVar64 * pdVar40[7];
          *pdVar40 = dVar72 * dVar19 - pdVar40[9] * dVar27;
          pdVar40[1] = dVar73 * dVar65 - pdVar40[8] * dVar26;
          pdVar40[8] = dVar73 * dVar26 + dVar65 * pdVar40[8];
          pdVar40[9] = dVar72 * dVar27 + dVar19 * pdVar40[9];
          pdVar40[-2] = dVar68 * dVar21 - pdVar40[0xb] * dVar29;
          pdVar40[-1] = dVar66 * dVar20 - pdVar40[10] * dVar28;
          pdVar40[10] = dVar66 * dVar28 + dVar20 * pdVar40[10];
          pdVar40[0xb] = dVar68 * dVar29 + dVar21 * pdVar40[0xb];
          pdVar40[-3] = dVar67 * dVar22 - pdVar40[0xc] * dVar30;
          pdVar40[0xc] = dVar67 * dVar30 + dVar22 * pdVar40[0xc];
          pdVar40 = pdVar40 + 0x12;
joined_r0x003d91d0:
          uVar46 = uVar46 - 1;
                    /* Begin: lexical_block_2_2_0_0
                       Unresolved local var: int sb@[???] */
        } while (uVar46 != 0);
      }
                    /* Begin: inline void III_hybrid(double[18] * fsIn, double[32] * tsOut, int ch,
                       gr_info_s * gr_info, mpg123_handle * fr)
                       Unresolved local var: int * blc@[???]
                       Unresolved local var: double * rawout1@[???]
                       Unresolved local var: size_t sb@[???]
                       Unresolved local var: int bt@[???]
                       Unresolved local var: double * tspnt@[???]
                       Unresolved local var: double * rawout2@[???]
                       Begin: lexical_block_2_2_1_0 - Disjoint
                       Unresolved local var: int b@[???] */
      iVar31 = fr->hybrid_blc[lVar42];
      iVar41 = 1 - iVar31;
      fr->hybrid_blc[lVar42] = iVar41;
      o1_00 = fr->hybrid_block[iVar31] + lVar42;
      tsbuf = padVar61 + lVar42 * 0x12;
      o2 = fr->hybrid_block[iVar41] + lVar42;
      if ((&local_398)[lVar42 * 2 + lVar60].mixed_block_flag == 0) {
        uVar37 = 0;
      }
      else {
        INT123_dct36(xr + lVar42 * 0x240,*o1_00,*o2,win[0],*tsbuf);
        pdVar33 = *tsbuf + 1;
        INT123_dct36(xr + lVar42 * 0x240 + 0x12,fr->hybrid_block[iVar31][lVar42] + 0x12,
                     fr->hybrid_block[iVar41][lVar42] + 0x12,win1[0],pdVar33);
        o1_00 = (double (*) [576])(fr->hybrid_block[iVar31][lVar42] + 0x24);
        o2 = (double (*) [576])(fr->hybrid_block[iVar41][lVar42] + 0x24);
        tsbuf = (double (*) [32])(*tsbuf + 2);
        uVar37 = 2;
      }
      uVar46 = (&local_398)[lVar42 * 2 + lVar60].block_type;
      puVar34 = &(&local_398)[lVar42 * 2 + lVar60].maxb;
      if (uVar46 == 2) {
        if (*puVar34 <= uVar37) goto LAB_003d9544;
        lVar51 = uVar37 * 0x90;
        do {
          dct12((double *)((long)local_3b8 + lVar51),*o1_00,*o2,win[2],*tsbuf);
          pdVar33 = *tsbuf + 1;
          dct12((double *)((long)local_3b8 + lVar51) + 0x12,*o1_00 + 0x12,*o2 + 0x12,win1[2],pdVar33
               );
          uVar37 = uVar37 + 2;
          tsbuf = (double (*) [32])(*tsbuf + 2);
          o1_00 = (double (*) [576])(*o1_00 + 0x24);
          o2 = (double (*) [576])(*o2 + 0x24);
          lVar51 = lVar51 + 0x120;
        } while (uVar37 < *puVar34);
LAB_003d9508:
        if (uVar37 < 0x20) goto LAB_003d9544;
      }
      else {
        if (uVar37 < *puVar34) {
          lVar51 = 0;
          lVar54 = uVar37 * 0x90;
          do {
            pdVar40 = (double *)((long)*o2 + lVar51);
            o1 = (double *)((long)*o1_00 + lVar51);
            inbuf = (double *)((long)local_3b8 + lVar51 + lVar54);
            INT123_dct36(inbuf,o1,pdVar40,win[(int)uVar46],*tsbuf);
            pdVar33 = *tsbuf + 1;
            INT123_dct36(inbuf + 0x12,o1 + 0x12,pdVar40 + 0x12,win1[(int)uVar46],pdVar33);
            uVar37 = uVar37 + 2;
            tsbuf = (double (*) [32])(*tsbuf + 2);
            lVar51 = lVar51 + 0x120;
          } while (uVar37 < *puVar34);
          o2 = (double (*) [576])((long)*o2 + lVar51);
          o1_00 = (double (*) [576])((long)*o1_00 + lVar51);
          goto LAB_003d9508;
        }
LAB_003d9544:
        lVar51 = 0x20 - uVar37;
        do {
          lVar51 = lVar51 + -1;
          (*tsbuf)[0] = (*o1_00)[0];
          (*o2)[0] = 0.0;
          tsbuf[1][0] = (*o1_00)[1];
          (*o2)[1] = 0.0;
          tsbuf[2][0] = (*o1_00)[2];
          (*o2)[2] = 0.0;
          tsbuf[3][0] = (*o1_00)[3];
          (*o2)[3] = 0.0;
          tsbuf[4][0] = (*o1_00)[4];
          (*o2)[4] = 0.0;
          tsbuf[5][0] = (*o1_00)[5];
          (*o2)[5] = 0.0;
          tsbuf[6][0] = (*o1_00)[6];
          (*o2)[6] = 0.0;
          tsbuf[7][0] = (*o1_00)[7];
          (*o2)[7] = 0.0;
          tsbuf[8][0] = (*o1_00)[8];
          (*o2)[8] = 0.0;
          tsbuf[9][0] = (*o1_00)[9];
          (*o2)[9] = 0.0;
          tsbuf[10][0] = (*o1_00)[10];
          (*o2)[10] = 0.0;
          tsbuf[0xb][0] = (*o1_00)[0xb];
          (*o2)[0xb] = 0.0;
          tsbuf[0xc][0] = (*o1_00)[0xc];
          (*o2)[0xc] = 0.0;
          tsbuf[0xd][0] = (*o1_00)[0xd];
          (*o2)[0xd] = 0.0;
          tsbuf[0xe][0] = (*o1_00)[0xe];
          (*o2)[0xe] = 0.0;
          tsbuf[0xf][0] = (*o1_00)[0xf];
          (*o2)[0xf] = 0.0;
          tsbuf[0x10][0] = (*o1_00)[0x10];
          (*o2)[0x10] = 0.0;
          pdVar40 = *o1_00;
          o1_00 = (double (*) [576])(*o1_00 + 0x12);
          tsbuf[0x11][0] = pdVar40[0x11];
          (*o2)[0x11] = 0.0;
          tsbuf = (double (*) [32])(*tsbuf + 1);
          o2 = (double (*) [576])(*o2 + 0x12);
        } while (lVar51 != 0);
      }
      lVar42 = lVar42 + 1;
      pdVar43 = pdVar43 + 0x240;
      local_3b8 = local_3b8 + 0x240;
    } while (lVar42 < lVar57);
    lVar42 = 0x12;
    do {
      if (iVar32 == -1) {
        iVar31 = (*fr->synth_stereo)(*padVar61,(double *)(padVar61 + 0x12),fr);
      }
      else {
        iVar31 = (*fr->synth_mono)(*padVar61,fr);
      }
      iVar59 = iVar31 + iVar59;
      lVar42 = lVar42 + -1;
      padVar61 = padVar61 + 1;
    } while (lVar42 != 0);
    lVar60 = lVar60 + 1;
    if (lVar44 <= lVar60) {
      return iVar59;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d7f60` | **COPY** | `(stack, 0xfffffffffffffbac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3d7f64` | **COPY** | `(stack, 0xfffffffffffffbd0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x3d7f78` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3d7f78` | **INT_ZEXT** | `(unique, 0x1000296b, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x3d7f78` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9410, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3d7f78` | **CAST** | `(register, 0x4020, 8)` | `(unique, 0x1000296b, 8)` | Type cast without changing bit representation |
| 6 | `0x3d7f7c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x3d7f7c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9418, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3d7f80` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3d7f80` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9454, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3d7f84` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x3d7f84` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3d7f84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002a28, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x3d7f84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100029f8, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x3d7f84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002af8, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3d7f84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002a98, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x3d7f84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100029bb, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3d7f84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100029fc, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x3d7f84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002a38, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x3d7f84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002a44, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3d7f84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002a48, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x3d7f84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002ac8, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x3d7f84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002acc, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x3d7f84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002afc, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x3d7f84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002a9c, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x3d7f84` | **CAST** | `(unique, 0x100029bb, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 26 | `0x3d7f84` | **CAST** | `(unique, 0x100029f8, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 27 | `0x3d7f84` | **CAST** | `(unique, 0x100029fc, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 28 | `0x3d7f84` | **CAST** | `(unique, 0x10002a28, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 29 | `0x3d7f84` | **CAST** | `(unique, 0x10002a38, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 30 | `0x3d7f84` | **CAST** | `(unique, 0x10002a44, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 31 | `0x3d7f84` | **CAST** | `(unique, 0x10002a48, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 32 | `0x3d7f84` | **CAST** | `(unique, 0x10002a98, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 33 | `0x3d7f84` | **CAST** | `(unique, 0x10002a9c, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 34 | `0x3d7f84` | **CAST** | `(unique, 0x10002ac8, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 35 | `0x3d7f84` | **CAST** | `(unique, 0x10002acc, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 36 | `0x3d7f84` | **CAST** | `(unique, 0x10002af8, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 37 | `0x3d7f84` | **CAST** | `(unique, 0x10002afc, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 38 | `0x3d7f88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 39 | `0x3d7f90` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x3d7f90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3d7f90` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000281f, 4), (unique, 0x10002823, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3d7f90` | **COPY** | `(unique, 0x1000281f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 43 | `0x3d7f90` | **COPY** | `(unique, 0x10002823, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 44 | `0x3d7f94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 45 | `0x3d7f98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10002973, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x3d7f98` | **CAST** | `(unique, 0x10002973, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 47 | `0x3d7fa4` | **CBRANCH** | `` | `(ram, 0x3d7fc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3d7fac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x3d7fac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9458, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3d7fb0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10002977, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x3d7fb0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 52 | `0x3d7fb0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x3d7fb0` | **CAST** | `(unique, 0x10002977, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 54 | `0x3d7fb4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Bitwise AND |
| 55 | `0x3d7fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3d7fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd0, 8)` | `(stack, 0xfffffffffffffbd0, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3d7fc8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3d7fcc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3d7fd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 60 | `0x3d7fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 61 | `0x3d7fec` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3d7ff0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x1000297b, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x3d7ff0` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x14, 8)` | Integer multiplication |
| 64 | `0x3d7ff0` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x10000adc, 8), (unique, 0x6df00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3d7ff0` | **PTRSUB** | `(unique, 0x10000adc, 8)` | `(const, 0x0, 8), (const, 0x81ccdc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3d7ff0` | **CAST** | `(unique, 0x1000297b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 67 | `0x3d7ff4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 68 | `0x3d7ff8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3d7ff8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x3d7ffc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3d7ffc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x3d8000` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 73 | `0x3d8000` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000297f, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x3d8000` | **CAST** | `(unique, 0x1000297f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 75 | `0x3d8004` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000aec, 8), (unique, 0x10000bbc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3d8004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002983, 8)` | Load value from memory address |
| 77 | `0x3d8004` | **PTRSUB** | `(unique, 0x10000aec, 8)` | `(const, 0x0, 8), (const, 0x81ccdc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3d8004` | **INT_ADD** | `(unique, 0x10000bbc, 8)` | `(unique, 0x6df00, 8), (const, 0x4, 8)` | Integer addition |
| 79 | `0x3d8004` | **CAST** | `(unique, 0x10002983, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 80 | `0x3d8008` | **PIECE** | `(unique, 0x1000094f, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 81 | `0x3d800c` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x10000951, 3)` | Zero-extend integer to a larger bit-width |
| 82 | `0x3d800c` | **PIECE** | `(unique, 0x10000951, 3)` | `(unique, 0x1000094f, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 83 | `0x3d8014` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 84 | `0x3d8018` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 85 | `0x3d8018` | **INT_LEFT** | `(register, 0x4058, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 86 | `0x3d801c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 87 | `0x3d801c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x3d8020` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000298b, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 89 | `0x3d8020` | **CAST** | `(unique, 0x1000298b, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 90 | `0x3d8024` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 91 | `0x3d8030` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 92 | `0x3d8034` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 93 | `0x3d8034` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3d8038` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x40a8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 95 | `0x3d8038` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 96 | `0x3d803c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 97 | `0x3d803c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3d803c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3d803c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3d803c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3d803c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3d803c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3d803c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3d803c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3d803c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3d803c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3d803c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3d803c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3d803c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3d803c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3d803c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3d803c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3d803c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3d8040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 115 | `0x3d8040` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3d8040` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3d8040` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3d8040` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3d8040` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3d8040` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3d8040` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3d8040` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3d8040` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3d8040` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3d8040` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3d8040` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3d8040` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3d8040` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3d8040` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3d8040` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3d8040` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3d8044` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x3d8048` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9520, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3d804c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 135 | `0x3d8050` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000298f, 4)` | Sign-extend integer to a larger bit-width |
| 136 | `0x3d8050` | **CAST** | `(unique, 0x1000298f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 137 | `0x3d8058` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 138 | `0x3d805c` | **CBRANCH** | `` | `(ram, 0x3d80c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3d805c` | **COPY** | `(unique, 0x10002933, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 140 | `0x3d8064` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 141 | `0x3d8064` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3d8068` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 143 | `0x3d8068` | **CBRANCH** | `` | `(ram, 0x3d80dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3d8068` | **COPY** | `(unique, 0x1000293f, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 145 | `0x3d8070` | **LOAD** | `(unique, 0x1000275f, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 146 | `0x3d8070` | **PTRSUB** | `(unique, 0x10000bd4, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3d8070` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000bd4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3d8070` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x1000275f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x3d8074` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100007bf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 150 | `0x3d8074` | **CBRANCH** | `` | `(ram, 0x3d80dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3d8074` | **INT_RIGHT** | `(unique, 0x100007be, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x3d8074` | **INT_AND** | `(unique, 0x100007bf, 1)` | `(unique, 0x100007be, 1), (const, 0x1, 1)` | Bitwise AND |
| 153 | `0x3d807c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bec, 8)` | Load value from memory address |
| 154 | `0x3d807c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3d807c` | **PTRSUB** | `(unique, 0x10000bec, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3d8088` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 157 | `0x3d8088` | **CBRANCH** | `` | `(ram, 0x3d80e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3d8098` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 159 | `0x3d8098` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3d80a4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 161 | `0x3d80ac` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000b1c, 8), (uni...` | Direct function call |
| 162 | `0x3d80ac` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3d80ac` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3d80ac` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3d80ac` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3d80ac` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3d80ac` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3d80ac` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3d80ac` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3d80ac` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3d80ac` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3d80ac` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3d80ac` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3d80ac` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3d80ac` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3d80ac` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3d80ac` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3d80ac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3d80ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3d80ac` | **COPY** | `(unique, 0x10000b1c, 8)` | `(const, 0x81eea1, 8)` | Direct copy/assignment of a value |
| 181 | `0x3d80b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 182 | `0x3d80b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 183 | `0x3d80bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 184 | `0x3d80c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 185 | `0x3d80c4` | **BRANCH** | `` | `(ram, 0x3d80e0, 1)` | Unconditional jump to target address |
| 186 | `0x3d80c4` | **COPY** | `(unique, 0x1000293b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 187 | `0x3d80e0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 188 | `0x3d80e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x22800, 8), (register, 0x4048, 8), (unique, 0x22800, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3d80e0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3d80e0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x1000293f, 4), (unique, 0x1000293b, 4), (unique, 0x1000293f...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3d80e0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x24300, 4), (unique, 0x48f00, 4), (unique, 0x24300, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3d80e0` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3d80e0` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3d80e0` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3d80e0` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3d80e0` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3d80e0` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3d80e0` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3d80e0` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3d80e0` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3d80e0` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3d80e0` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3d80e0` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3d80e0` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3d80e0` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3d80e0` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3d80e0` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3d80e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3d80e0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3d80e4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10002993, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 211 | `0x3d80e4` | **CAST** | `(unique, 0x10002993, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 212 | `0x3d80e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0x7, 4)` | Bitwise AND |
| 213 | `0x3d80ec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 214 | `0x3d80ec` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x3d80f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 216 | `0x3d80f0` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3d80f0` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3d80f0` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3d80f0` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3d80f0` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3d80f0` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3d80f0` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3d80f0` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3d80f0` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3d80f0` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3d80f0` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3d80f0` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3d80f0` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3d80f0` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3d80f0` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3d80f0` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3d80f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3d80f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 234 | `0x3d80f4` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3d80f4` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3d80f4` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3d80f4` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3d80f4` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3d80f4` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3d80f4` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3d80f4` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3d80f4` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3d80f4` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3d80f4` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3d80f4` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3d80f4` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3d80f4` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3d80f4` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3d80f4` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3d80f4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3d80f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 252 | `0x3d80f8` | **CBRANCH** | `` | `(ram, 0x3d8104, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 253 | `0x3d8104` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 254 | `0x3d8108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 255 | `0x3d8108` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x3d8108` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x16be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3d8108` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x16be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3d8108` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x16be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3d8108` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x16be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3d8108` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x16be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3d8108` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x16be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3d8108` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x16be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3d8108` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x16be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3d8108` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x16be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3d8108` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x16be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3d8108` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x16be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3d8108` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x16be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3d8108` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x16be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3d8108` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x16be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3d8108` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x16be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3d8108` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x16be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3d8108` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x16be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3d810c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 274 | `0x3d8110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 275 | `0x3d8114` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000822, 4), (const, 0x7, 4)` | Left bit shift |
| 276 | `0x3d8114` | **INT_AND** | `(unique, 0x10000822, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 277 | `0x3d811c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x3d811c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 279 | `0x3d811c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x3d811c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3d811c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x31500, 1)` | Zero-extend integer to a larger bit-width |
| 282 | `0x3d811c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x7f400, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3d811c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3d811c` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3d811c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3d811c` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3d811c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3d811c` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3d811c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3d811c` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3d811c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3d811c` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3d811c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3d811c` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3d811c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3d811c` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3d811c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3d811c` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3d811c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3d811c` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3d811c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3d811c` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3d811c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3d811c` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x3d811c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3d811c` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x3d811c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3d811c` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3d811c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3d811c` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3d811c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3d811c` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3d811c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3d811c` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3d811c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3d811c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3d8124` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x951c, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3d8128` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 319 | `0x3d812c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 320 | `0x3d812c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 321 | `0x3d8134` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x3d8138` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer subtraction |
| 323 | `0x3d813c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 324 | `0x3d813c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3d813c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3d813c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3d813c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3d813c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3d813c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3d813c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3d813c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3d813c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3d813c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3d813c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3d813c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3d813c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3d813c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3d813c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3d813c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3d813c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3d813c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3d8140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 343 | `0x3d8144` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 344 | `0x3d8144` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 345 | `0x3d8150` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 346 | `0x3d8154` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x3d8154` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 348 | `0x3d8158` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x3d8158` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 350 | `0x3d815c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 351 | `0x3d8160` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10002997, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 352 | `0x3d8160` | **CAST** | `(unique, 0x10002997, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 353 | `0x3d8164` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 354 | `0x3d8164` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x3d8168` | **PIECE** | `(unique, 0x10000954, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 356 | `0x3d816c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 357 | `0x3d816c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 358 | `0x3d8170` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x10000956, 3)` | Zero-extend integer to a larger bit-width |
| 359 | `0x3d8170` | **PIECE** | `(unique, 0x10000956, 3)` | `(unique, 0x10000954, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 360 | `0x3d8174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 361 | `0x3d8174` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3d8174` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3d8174` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3d8174` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3d8174` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3d8174` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3d8174` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3d8174` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3d8174` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3d8174` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3d8174` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3d8174` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3d8174` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3d8174` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3d8174` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3d8174` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3d8174` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3d8178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 379 | `0x3d8178` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3d8178` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3d8178` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3d8178` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3d8178` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3d8178` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3d8178` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3d8178` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3d8178` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x3d8178` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x3d8178` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x3d8178` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x3d8178` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x3d8178` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x3d8178` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3d8178` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3d8178` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3d817c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4058, 8), (const, 0x3f, 8)` | Bitwise AND |
| 397 | `0x3d817c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 398 | `0x3d8184` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 399 | `0x3d8188` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x40a8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 400 | `0x3d8188` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 401 | `0x3d818c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 402 | `0x3d8190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 403 | `0x3d8194` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 404 | `0x3d819c` | **COPY** | `(unique, 0x1000292f, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 405 | `0x3d81a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x3d81a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x22800, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x3d81a0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x3d81a0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x1000292f, 4), (unique, 0x10002933, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x3d81a0` | **MULTIEQUAL** | `(unique, 0x24300, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x3d81a0` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x3d81a0` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x3d81a0` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x3d81a0` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x3d81a0` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x3d81a0` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x3d81a0` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x3d81a0` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x3d81a0` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x3d81a0` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x3d81a0` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x3d81a0` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x3d81a0` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x3d81a0` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x3d81a0` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3d81a0` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3d81a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc60, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x3d81a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3d81a0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3d81a0` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (const, 0x951c, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x3d81ac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 431 | `0x3d81ac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9468, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x3d81b0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 433 | `0x3d81b0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9440, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x3d81b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 435 | `0x3d81b8` | **COPY** | `(register, 0x4080, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 436 | `0x3d81bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4060, 4)` | Integer addition |
| 437 | `0x3d81c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 438 | `0x3d81c8` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x1ff, 4)` | Direct copy/assignment of a value |
| 439 | `0x3d81cc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 440 | `0x3d81d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 441 | `0x3d81d0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 442 | `0x3d81d0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4080, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3d81d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 444 | `0x3d81d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 445 | `0x3d81dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 446 | `0x3d81dc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 447 | `0x3d81dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4070, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x3d81e4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 449 | `0x3d81e4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 450 | `0x3d81e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002817, 4), (unique, 0x1000281b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x3d81e4` | **COPY** | `(unique, 0x10002817, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 452 | `0x3d81e4` | **COPY** | `(unique, 0x1000281b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 453 | `0x3d81ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 454 | `0x3d81ec` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3d81ec` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x3d81ec` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x3d81ec` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3d81ec` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3d81ec` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3d81ec` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3d81ec` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3d81ec` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3d81ec` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x3d81ec` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x3d81ec` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x3d81ec` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3d81ec` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3d81ec` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3d81ec` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3d81ec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3d81f0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x3d81f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 473 | `0x3d81fc` | **COPY** | `(register, 0x4080, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 474 | `0x3d8208` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 475 | `0x3d820c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4060, 4), (register, 0x4050, 8)` | Left bit shift |
| 476 | `0x3d820c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 477 | `0x3d8210` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Integer multiplication |
| 478 | `0x3d8210` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(const, 0x0, 8), (const, 0x81ccdc, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x3d8214` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 480 | `0x3d8214` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 481 | `0x3d8214` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002837, 8), (unique, 0x1000283f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x3d8214` | **COPY** | `(unique, 0x10002837, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 483 | `0x3d8214` | **COPY** | `(unique, 0x1000283f, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 484 | `0x3d8218` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 485 | `0x3d8218` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 486 | `0x3d821c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ae4, 8), (unique, 0x10000c24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x3d821c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000299b, 8)` | Load value from memory address |
| 488 | `0x3d821c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 489 | `0x3d821c` | **INT_ADD** | `(unique, 0x10000c24, 8)` | `(unique, 0x3b500, 8), (unique, 0x51700, 8)` | Integer addition |
| 490 | `0x3d821c` | **CAST** | `(unique, 0x1000299b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 491 | `0x3d8220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4060, 8)` | Store value to memory address |
| 492 | `0x3d8220` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3d8220` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x3d8220` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x3d8220` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x3d8220` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3d8220` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x3d8220` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x3d8220` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x3d8220` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x3d8220` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x3d8220` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3d8220` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x3d8220` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3d8220` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x3d8220` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x3d8220` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x3d8220` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x3d8224` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x3d8224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 511 | `0x3d8224` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 512 | `0x3d8228` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | Integer addition |
| 513 | `0x3d822c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100029a3, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 514 | `0x3d822c` | **CAST** | `(unique, 0x100029a3, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 515 | `0x3d8230` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4050, 8)` | Left bit shift |
| 516 | `0x3d8234` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 517 | `0x3d8234` | **INT_OR** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 518 | `0x3d8238` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4070, 8), (const, 0x3f, 8)` | Bitwise AND |
| 519 | `0x3d8238` | **INT_LEFT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 520 | `0x3d823c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 521 | `0x3d823c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x3d8240` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 523 | `0x3d8244` | **INT_RIGHT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 524 | `0x3d8248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4060, 8)` | Store value to memory address |
| 525 | `0x3d8248` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x3d8248` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x3d8248` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x3d8248` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x3d8248` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x3d8248` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x3d8248` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x3d8248` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x3d8248` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x3d8248` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x3d8248` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3d8248` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x3d8248` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x3d8248` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x3d8248` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x3d8248` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x3d8248` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x3d824c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 543 | `0x3d824c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x3d824c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x3d824c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x3d824c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x3d824c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x3d824c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x3d824c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x3d824c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x3d824c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x3d824c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3d824c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3d824c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3d824c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3d824c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3d824c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x3d824c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x3d824c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x3d8250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 561 | `0x3d8250` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x3d8250` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x3d8250` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x3d8250` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3d8250` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x3d8250` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x3d8250` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x3d8250` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x3d8250` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x3d8250` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x3d8250` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3d8250` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x3d8250` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3d8250` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x3d8250` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x3d8250` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x3d8250` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x3d8258` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100029a7, 4)` | Signed integer less-than (<) |
| 579 | `0x3d8258` | **CBRANCH** | `` | `(ram, 0x3d82c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 580 | `0x3d8258` | **CAST** | `(unique, 0x100029a7, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 581 | `0x3d825c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 582 | `0x3d825c` | **CBRANCH** | `` | `(ram, 0x3d82c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 583 | `0x3d8264` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcd8, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x3d826c` | **COPY** | `(unique, 0x100028df, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 585 | `0x3d826c` | **COPY** | `(unique, 0x1000291f, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 586 | `0x3d8270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 587 | `0x3d8270` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x22800, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x3d8270` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100028df, 8), (unique, 0x100028e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x3d8270` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000291f, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x3d8270` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x3d8270` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x3d8270` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x3d8270` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x3d8270` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x3d8270` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x3d8270` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x3d8270` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x3d8270` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x3d8270` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x3d8270` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x3d8270` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x3d8270` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x3d8270` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x3d8270` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x3d8270` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x3d8270` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x3d8270` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x3d8270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3d8270` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x3d8270` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x3d8274` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 612 | `0x3d8278` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x4, 4)` | Integer addition |
| 613 | `0x3d827c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 614 | `0x3d827c` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 615 | `0x3d8280` | **INT_ADD** | `(unique, 0x100029b3, 8)` | `(unique, 0x100029ab, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 616 | `0x3d8280` | **CAST** | `(unique, 0x100029ab, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 617 | `0x3d8280` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x100029b3, 8)` | Type cast without changing bit representation |
| 618 | `0x3d8284` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 619 | `0x3d8284` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4078, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 620 | `0x3d8284` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 621 | `0x3d8288` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 622 | `0x3d8288` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 623 | `0x3d828c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4078, 8)` | Store value to memory address |
| 624 | `0x3d828c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x3d828c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x3d828c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x3d828c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x3d828c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x3d828c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x3d828c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x3d828c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x3d828c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x3d828c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x3d828c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x3d828c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x3d828c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x3d828c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x3d828c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x3d828c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x3d828c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x3d8290` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x3d8290` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 643 | `0x3d8290` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 644 | `0x3d8294` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4088, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x3d8298` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 646 | `0x3d829c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 647 | `0x3d82a0` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4090, 8), (register, 0x4088, 8)` | Left bit shift |
| 648 | `0x3d82a4` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 649 | `0x3d82a4` | **INT_OR** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 650 | `0x3d82a8` | **INT_RIGHT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 651 | `0x3d82ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4078, 8)` | Store value to memory address |
| 652 | `0x3d82ac` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x3d82ac` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x3d82ac` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x3d82ac` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x3d82ac` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x3d82ac` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x3d82ac` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x3d82ac` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x3d82ac` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x3d82ac` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x3d82ac` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x3d82ac` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x3d82ac` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x3d82ac` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x3d82ac` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x3d82ac` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x3d82ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x3d82b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 670 | `0x3d82b0` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x3d82b0` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x3d82b0` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x3d82b0` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x3d82b0` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x3d82b0` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x3d82b0` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x3d82b0` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x3d82b0` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x3d82b0` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x3d82b0` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x3d82b0` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x3d82b0` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x3d82b0` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x3d82b0` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x3d82b0` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x3d82b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x3d82b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 688 | `0x3d82b4` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x3d82b4` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x3d82b4` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x3d82b4` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x3d82b4` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x3d82b4` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x3d82b4` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x3d82b4` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x3d82b4` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x3d82b4` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x3d82b4` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x3d82b4` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x3d82b4` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x3d82b4` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x3d82b4` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x3d82b4` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x3d82b4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x3d82b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4078, 4)` | Store value to memory address |
| 706 | `0x3d82b8` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 707 | `0x3d82b8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x3d82b8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x38, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x3d82bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 710 | `0x3d82bc` | **CBRANCH** | `` | `(ram, 0x3d8270, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 711 | `0x3d82bc` | **COPY** | `(unique, 0x100028e7, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 712 | `0x3d82c0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x22800, 8), (unique, 0x22800, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x3d82c0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x3d82c0` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x3d82c0` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x3d82c0` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x3d82c0` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x3d82c0` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x3d82c0` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x3d82c0` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x3d82c0` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x3d82c0` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x3d82c0` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x3d82c0` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x3d82c0` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x3d82c0` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x3d82c0` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x3d82c0` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x3d82c0` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x3d82c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x3d82c0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x3d82c8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 733 | `0x3d82c8` | **CBRANCH** | `` | `(ram, 0x3d89a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 734 | `0x3d82c8` | **SUBPIECE** | `(register, 0x4068, 4)` | `(stack, 0xfffffffffffffbd0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 735 | `0x3d82dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 736 | `0x3d82fc` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 737 | `0x3d8300` | **PTRSUB** | `(unique, 0x10000c4c, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x3d8300` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000c4c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x3d8304` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Integer multiplication |
| 740 | `0x3d8310` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 741 | `0x3d8320` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94c8, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x3d8324` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x3d8328` | **PTRSUB** | `(unique, 0x10001c36, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc68, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x3d8328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001c36, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x3d8330` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000afc, 8), (unique, 0x10000c74, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x3d8330` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(const, 0x0, 8), (const, 0x81ccdc, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x3d8330` | **INT_ADD** | `(unique, 0x10000c74, 8)` | `(unique, 0x51700, 8), (const, 0x10, 8)` | Integer addition |
| 748 | `0x3d8334` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(const, 0x0, 8), (const, 0x81ae58, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x3d8334` | **PTRADD** | `(unique, 0x1000183c, 8)` | `(unique, 0x10000a5c, 8), (register, 0x4048, 8), (const, 0x6e, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x3d8334` | **PTRSUB** | `(unique, 0x10001844, 8)` | `(unique, 0x1000183c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x3d8334` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001844, 8), (const, 0x16, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 752 | `0x3d8348` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x3d8348` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x3d8348` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x3d8348` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x3d8348` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x3d8348` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x3d8348` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x3d8348` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x3d8348` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x3d8348` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x3d8348` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x3d8348` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x3d8348` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x3d8348` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x3d8348` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x3d8348` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x3d8348` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x3d8348` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x3d8348` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x3d8348` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x3d8348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x3d8348` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x3d834c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100029bf, 4)` | Signed integer less-than (<) |
| 775 | `0x3d834c` | **CBRANCH** | `` | `(ram, 0x3d8974, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 776 | `0x3d834c` | **CAST** | `(unique, 0x100029bf, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 777 | `0x3d8350` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 778 | `0x3d8358` | **BRANCH** | `` | `(ram, 0x3d8424, 1)` | Unconditional jump to target address |
| 779 | `0x3d8358` | **COPY** | `(unique, 0x10002927, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 780 | `0x3d835c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 781 | `0x3d835c` | **CBRANCH** | `` | `(ram, 0x3d839c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 782 | `0x3d8360` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 783 | `0x3d8364` | **CBRANCH** | `` | `(ram, 0x3d8370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 784 | `0x3d8368` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 785 | `0x3d8368` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x3d836c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 787 | `0x3d836c` | **CBRANCH** | `` | `(ram, 0x3d83a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 788 | `0x3d8370` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 789 | `0x3d8374` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x3d8378` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 791 | `0x3d8380` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(const, 0x0, 8), (const, 0x81ae58, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x3d8384` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 793 | `0x3d8384` | **PTRADD** | `(unique, 0x10000c94, 8)` | `(unique, 0x10000a34, 8), (register, 0x4048, 8), (const, 0x6e, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x3d8384` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(unique, 0x10000c94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x3d8384` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c9c, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 796 | `0x3d8388` | **INT_RIGHT** | `(unique, 0x100007c0, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 797 | `0x3d838c` | **INT_RIGHT** | `(unique, 0x100007c2, 2)` | `(unique, 0x4a900, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 798 | `0x3d8390` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x10000283, 4)` | Store value to memory address |
| 799 | `0x3d8390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000028b, 4)` | Store value to memory address |
| 800 | `0x3d8390` | **INT_ZEXT** | `(unique, 0x10000283, 4)` | `(unique, 0x100007c2, 2)` | Zero-extend integer to a larger bit-width |
| 801 | `0x3d8390` | **INT_ZEXT** | `(unique, 0x1000028b, 4)` | `(unique, 0x100007c0, 2)` | Zero-extend integer to a larger bit-width |
| 802 | `0x3d8390` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x3d8390` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x3d8390` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 805 | `0x3d8394` | **INT_EQUAL** | `(unique, 0x100025eb, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 806 | `0x3d8394` | **CBRANCH** | `` | `(ram, 0x3d8908, 1), (unique, 0x100025eb, 1)` | Conditional branch based on boolean condition |
| 807 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x10002557, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x1000255f, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x24300, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x10002563, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x1000256b, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x10002573, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x1000257b, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x10002583, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x1000258b, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x10002593, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x1000259b, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x100025a3, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x100025ab, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x100025b3, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x100025bb, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x100025c3, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x100025cb, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x100025d3, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x100025db, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x100025e3, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x100025ec, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x3d8394` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x3d839c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x12, 4)` | Store value to memory address |
| 829 | `0x3d839c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x120, 4)` | Store value to memory address |
| 830 | `0x3d839c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x3d839c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x3d839c` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x3d83a8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 834 | `0x3d83ac` | **BRANCH** | `` | `(ram, 0x3d8374, 1)` | Unconditional jump to target address |
| 835 | `0x3d83dc` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000b24, 8), (con...` | Direct function call |
| 836 | `0x3d83dc` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x3d83dc` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x3d83dc` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x3d83dc` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x3d83dc` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x3d83dc` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x3d83dc` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x3d83dc` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x3d83dc` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x3d83dc` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x3d83dc` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x3d83dc` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x3d83dc` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x3d83dc` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x3d83dc` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x3d83dc` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x3d83dc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x3d83dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x3d83dc` | **COPY** | `(unique, 0x10000b24, 8)` | `(const, 0x81eed8, 8)` | Direct copy/assignment of a value |
| 855 | `0x3d83fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 856 | `0x3d8400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 857 | `0x3d8420` | **BRANCH** | `` | `(ram, 0x3d84a8, 1)` | Unconditional jump to target address |
| 858 | `0x3d8424` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 859 | `0x3d8424` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x3d8424` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10002927, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x3d8424` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x3d8424` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x3d8424` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x3d8424` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x3d8424` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x3d8424` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x3d8424` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x3d8424` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x3d8424` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x3d8424` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x3d8424` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x3d8424` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x3d8424` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x3d8424` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x3d8424` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x3d8424` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x3d8424` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x3d8424` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x3d8424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x3d8424` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x3d8428` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 882 | `0x3d8428` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 883 | `0x3d842c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 884 | `0x3d842c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 885 | `0x3d8430` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 886 | `0x3d8434` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0xc, 4)` | Integer addition |
| 887 | `0x3d8438` | **PIECE** | `(unique, 0x10000959, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 888 | `0x3d843c` | **PIECE** | `(unique, 0x1000095b, 3)` | `(unique, 0x10000959, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 889 | `0x3d8440` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100029c3, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 890 | `0x3d8440` | **CAST** | `(unique, 0x100029c3, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 891 | `0x3d8444` | **INT_LEFT** | `(register, 0x4040, 4)` | `(unique, 0x1000095e, 4), (register, 0x4068, 8)` | Left bit shift |
| 892 | `0x3d8448` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 893 | `0x3d844c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 894 | `0x3d844c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 895 | `0x3d8450` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 896 | `0x3d8450` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xfff, 4)` | Bitwise AND |
| 897 | `0x3d8450` | **INT_ZEXT** | `(unique, 0x1000095e, 4)` | `(unique, 0x1000095b, 3)` | Zero-extend integer to a larger bit-width |
| 898 | `0x3d8454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 899 | `0x3d8454` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x3d8454` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x3d8454` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x3d8454` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x3d8454` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x3d8454` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x3d8454` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x3d8454` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x3d8454` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x3d8454` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x3d8454` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x3d8454` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x3d8454` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x3d8454` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x3d8454` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x3d8454` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x3d8454` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x3d8458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 917 | `0x3d8458` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x3d8458` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x3d8458` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x3d8458` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x3d8458` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x3d8458` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x3d8458` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x3d8458` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x3d8458` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x3d8458` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x3d8458` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x3d8458` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x3d8458` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x3d8458` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x3d8458` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x3d8458` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x3d8458` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x3d845c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 935 | `0x3d845c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x3d845c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 937 | `0x3d8460` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 938 | `0x3d8464` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 939 | `0x3d8464` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 940 | `0x3d8468` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 941 | `0x3d8468` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 942 | `0x3d846c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x9, 4)` | Integer addition |
| 943 | `0x3d8470` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 944 | `0x3d8470` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 945 | `0x3d8474` | **PIECE** | `(unique, 0x10000962, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 946 | `0x3d8478` | **PIECE** | `(unique, 0x10000964, 3)` | `(unique, 0x10000962, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 947 | `0x3d847c` | **INT_LEFT** | `(register, 0x4050, 4)` | `(unique, 0x10000967, 4), (unique, 0x24300, 4)` | Left bit shift |
| 948 | `0x3d8480` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4050, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 949 | `0x3d8480` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1ff, 4)` | Bitwise AND |
| 950 | `0x3d8480` | **INT_ZEXT** | `(unique, 0x10000967, 4)` | `(unique, 0x10000964, 3)` | Zero-extend integer to a larger bit-width |
| 951 | `0x3d8484` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x22800, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 952 | `0x3d8488` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 953 | `0x3d848c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x120, 4), (unique, 0x81f00, 4)` | Unsigned integer less-than (<) |
| 954 | `0x3d8490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 955 | `0x3d8490` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x3d8490` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x3d8490` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x3d8490` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x3d8490` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x3d8490` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x3d8490` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x3d8490` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x3d8490` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x3d8490` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x3d8490` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x3d8490` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x3d8490` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x3d8490` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x3d8490` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x3d8490` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x3d8490` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x3d8494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 973 | `0x3d8494` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x3d8494` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x3d8494` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x3d8494` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x3d8494` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x3d8494` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x3d8494` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x3d8494` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x3d8494` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x3d8494` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x3d8494` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x3d8494` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x3d8494` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x3d8494` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x3d8494` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x3d8494` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x3d8494` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x3d8498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 991 | `0x3d8498` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x3d8498` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x3d849c` | **CBRANCH** | `` | `(ram, 0x3d84ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 994 | `0x3d84a0` | **LOAD** | `(unique, 0x10002767, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 995 | `0x3d84a0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002767, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 996 | `0x3d84a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100007c5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 997 | `0x3d84a4` | **CBRANCH** | `` | `(ram, 0x3d83b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 998 | `0x3d84a4` | **INT_RIGHT** | `(unique, 0x100007c4, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 999 | `0x3d84a4` | **INT_AND** | `(unique, 0x100007c5, 1)` | `(unique, 0x100007c4, 1), (const, 0x1, 1)` | Bitwise AND |
| 1000 | `0x3d84a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x120, 4)` | Store value to memory address |
| 1001 | `0x3d84a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x3d84a8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x24300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x3d84a8` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x3d84a8` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x3d84a8` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x3d84a8` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x3d84a8` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x3d84a8` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x3d84a8` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x3d84a8` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x3d84a8` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x3d84a8` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x3d84a8` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x3d84a8` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x3d84a8` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x3d84a8` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x3d84a8` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x3d84a8` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x3d84a8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x3d84a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x3d84a8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x3d84a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1023 | `0x3d84ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1024 | `0x3d84ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x3d84ac` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x24300, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x3d84ac` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x3d84ac` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x3d84ac` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x3d84ac` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x3d84ac` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x3d84ac` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x3d84ac` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x3d84ac` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x3d84ac` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x3d84ac` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x3d84ac` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x3d84ac` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x3d84ac` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x3d84ac` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x3d84ac` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x3d84ac` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x3d84ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x3d84ac` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x3d84b4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 1045 | `0x3d84b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Integer addition |
| 1046 | `0x3d84bc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1047 | `0x3d84bc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1048 | `0x3d84bc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4050, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1049 | `0x3d84bc` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1050 | `0x3d84c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 1051 | `0x3d84c0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1052 | `0x3d84c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1053 | `0x3d84c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100029c7, 8)` | Load value from memory address |
| 1054 | `0x3d84c8` | **CAST** | `(unique, 0x100029c7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1055 | `0x3d84cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1056 | `0x3d84cc` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x3d84cc` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x3d84cc` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x3d84cc` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x3d84cc` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x3d84cc` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x3d84cc` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x3d84cc` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x3d84cc` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x3d84cc` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x3d84cc` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x3d84cc` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x3d84cc` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x3d84cc` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x3d84cc` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x3d84cc` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x3d84cc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x3d84d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1074 | `0x3d84d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1075 | `0x3d84d0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1076 | `0x3d84d4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100029cf, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 1077 | `0x3d84d4` | **CAST** | `(unique, 0x100029cf, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 1078 | `0x3d84d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 1079 | `0x3d84d8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1080 | `0x3d84dc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Left bit shift |
| 1081 | `0x3d84dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 1082 | `0x3d84e0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4058, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1083 | `0x3d84e0` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1084 | `0x3d84e4` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Bitwise OR |
| 1085 | `0x3d84e8` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 1086 | `0x3d84ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1087 | `0x3d84ec` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x3d84ec` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x3d84ec` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x3d84ec` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x3d84ec` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x3d84ec` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x3d84ec` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x3d84ec` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x3d84ec` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x3d84ec` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x3d84ec` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x3d84ec` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x3d84ec` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x3d84ec` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x3d84ec` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x3d84ec` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x3d84ec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x3d84f0` | **INT_MULT** | `(unique, 0x100002e9, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer multiplication |
| 1105 | `0x3d84f0` | **INT_ADD** | `(unique, 0x10000c44, 8)` | `(unique, 0x100002e9, 8), (const, 0x57f0, 8)` | Integer addition |
| 1106 | `0x3d84f4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4080, 8), (const, 0x20, 8)` | Integer multiplication |
| 1107 | `0x3d84f4` | **INT_ADD** | `(unique, 0x100029db, 8)` | `(unique, 0x100029d3, 8), (unique, 0x10000cd4, 8)` | Integer addition |
| 1108 | `0x3d84f4` | **INT_ADD** | `(unique, 0x10000cd4, 8)` | `(unique, 0x8800, 8), (unique, 0x10000c44, 8)` | Integer addition |
| 1109 | `0x3d84f4` | **CAST** | `(unique, 0x100029d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1110 | `0x3d84f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100029db, 8)` | Type cast without changing bit representation |
| 1111 | `0x3d84f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1112 | `0x3d84fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1113 | `0x3d8500` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1114 | `0x3d8500` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002827, 8), (unique, 0x1000282f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x3d8500` | **COPY** | `(unique, 0x10002827, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1116 | `0x3d8500` | **COPY** | `(unique, 0x1000282f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1117 | `0x3d8504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 1118 | `0x3d8504` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x3d8504` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x3d8504` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x3d8504` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x3d8504` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x3d8504` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x3d8504` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x3d8504` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x3d8504` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x3d8504` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x3d8504` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x3d8504` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x3d8504` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x3d8504` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x3d8504` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x3d8504` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x3d8504` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x3d8508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1136 | `0x3d8508` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x3d8508` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x3d8508` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x3d8508` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x3d8508` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x3d8508` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x3d8508` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x3d8508` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x3d8508` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x3d8508` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x3d8508` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x3d8508` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x3d8508` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x3d8508` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x3d8508` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x3d8508` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x3d8508` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x3d850c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029e3, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 1154 | `0x3d850c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x3d850c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1156 | `0x3d850c` | **CAST** | `(unique, 0x100029e3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1157 | `0x3d8510` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 1158 | `0x3d8514` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1159 | `0x3d8514` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1160 | `0x3d8518` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1161 | `0x3d8518` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1162 | `0x3d851c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (unique, 0x48f00, 4)` | Integer addition |
| 1163 | `0x3d8520` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100029eb, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 1164 | `0x3d8520` | **CAST** | `(unique, 0x100029eb, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1165 | `0x3d8524` | **PIECE** | `(unique, 0x1000096b, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1166 | `0x3d8528` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x1000096d, 3)` | Zero-extend integer to a larger bit-width |
| 1167 | `0x3d8528` | **PIECE** | `(unique, 0x1000096d, 3)` | `(unique, 0x1000096b, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 1168 | `0x3d852c` | **INT_LEFT** | `(register, 0x4050, 8)` | `(unique, 0x29600, 8), (unique, 0x24300, 4)` | Left bit shift |
| 1169 | `0x3d8530` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 1170 | `0x3d8530` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 1171 | `0x3d8534` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 1172 | `0x3d8538` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 1173 | `0x3d8538` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x22800, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1174 | `0x3d853c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1175 | `0x3d8540` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1176 | `0x3d8540` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 1177 | `0x3d8544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 1178 | `0x3d8544` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x3d8544` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x3d8544` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x3d8544` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x3d8544` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x3d8544` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x3d8544` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x3d8544` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x3d8544` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x3d8544` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x3d8544` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x3d8544` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x3d8544` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x3d8544` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x3d8544` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x3d8544` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x3d8544` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x3d8548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1196 | `0x3d8548` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x3d8548` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x3d8548` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x3d8548` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x3d8548` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x3d8548` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x3d8548` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x3d8548` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x3d8548` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x3d8548` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x3d8548` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x3d8548` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x3d8548` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x3d8548` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x3d8548` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x3d8548` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x3d8548` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x3d854c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 1214 | `0x3d854c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1215 | `0x3d854c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x3d854c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1217 | `0x3d8550` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 1218 | `0x3d8554` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 1219 | `0x3d8558` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1220 | `0x3d8558` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1221 | `0x3d855c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1222 | `0x3d8560` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x22800, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1223 | `0x3d8564` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1224 | `0x3d8564` | **INT_LEFT** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (unique, 0x4f000, 8)` | Left bit shift |
| 1225 | `0x3d8568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1226 | `0x3d8568` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x3d8568` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x3d8568` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x3d8568` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x3d8568` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x3d8568` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x3d8568` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x3d8568` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x3d8568` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x3d8568` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x3d8568` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x3d8568` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x3d8568` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x3d8568` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x3d8568` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x3d8568` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x3d8568` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x3d856c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1244 | `0x3d856c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x3d856c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x3d856c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x3d856c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x3d856c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x3d856c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x3d856c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x3d856c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x3d856c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x3d856c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x3d856c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x3d856c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x3d856c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x3d856c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x3d856c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x3d856c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x3d856c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x3d8570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1262 | `0x3d8570` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x3d8570` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x3d8570` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x3d8570` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x3d8570` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x3d8570` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x3d8570` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x3d8570` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x3d8570` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x3d8570` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x3d8570` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x3d8570` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x3d8570` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x3d8570` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x3d8570` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x3d8570` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x3d8570` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x3d8574` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1280 | `0x3d857c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1281 | `0x3d857c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4060, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1282 | `0x3d857c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1283 | `0x3d8580` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 1284 | `0x3d8580` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1285 | `0x3d8584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4060, 8)` | Store value to memory address |
| 1286 | `0x3d8584` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x3d8584` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x3d8584` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x3d8584` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x3d8584` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x3d8584` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x3d8584` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x3d8584` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x3d8584` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x3d8584` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x3d8584` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x3d8584` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x3d8584` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x3d8584` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x3d8584` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x3d8584` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x3d8584` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x3d8588` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1304 | `0x3d8588` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1305 | `0x3d8588` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1306 | `0x3d858c` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4068, 8), (unique, 0x24300, 4)` | Left bit shift |
| 1307 | `0x3d8590` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4058, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1308 | `0x3d8590` | **INT_OR** | `(register, 0x4058, 8)` | `(register, 0x4060, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 1309 | `0x3d8594` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100029ef, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 1310 | `0x3d8594` | **CBRANCH** | `` | `(ram, 0x3d86e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1311 | `0x3d8594` | **CAST** | `(unique, 0x100029ef, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 1312 | `0x3d8598` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Integer addition |
| 1313 | `0x3d859c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 1314 | `0x3d85a0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1315 | `0x3d85a0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1316 | `0x3d85a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1317 | `0x3d85a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1318 | `0x3d85ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1319 | `0x3d85ac` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x3d85ac` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x3d85ac` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x3d85ac` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x3d85ac` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x3d85ac` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x3d85ac` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x3d85ac` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x3d85ac` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x3d85ac` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x3d85ac` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x3d85ac` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x3d85ac` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x3d85ac` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x3d85ac` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x3d85ac` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x3d85ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x3d85b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1337 | `0x3d85b0` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x3d85b0` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x3d85b0` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x3d85b0` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x3d85b0` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x3d85b0` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x3d85b0` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x3d85b0` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x3d85b0` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x3d85b0` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x3d85b0` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x3d85b0` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x3d85b0` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x3d85b0` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x3d85b0` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x3d85b0` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x3d85b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x3d85b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1355 | `0x3d85b4` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x3d85b4` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x3d85b4` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x3d85b4` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x3d85b4` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x3d85b4` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x3d85b4` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x3d85b4` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x3d85b4` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x3d85b4` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x3d85b4` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x3d85b4` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x3d85b4` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x3d85b4` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x3d85b4` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x3d85b4` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x3d85b4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x3d85b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 1373 | `0x3d85b8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1374 | `0x3d85b8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x3d85b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1376 | `0x3d85bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1377 | `0x3d85c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Integer addition |
| 1378 | `0x3d85c4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1379 | `0x3d85c4` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1380 | `0x3d85c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1381 | `0x3d85cc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | Left bit shift |
| 1382 | `0x3d85cc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1383 | `0x3d85d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 1384 | `0x3d85d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1385 | `0x3d85d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1386 | `0x3d85d4` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x3d85d4` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x3d85d4` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x3d85d4` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x3d85d4` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x3d85d4` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x3d85d4` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x3d85d4` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x3d85d4` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x3d85d4` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x3d85d4` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x3d85d4` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x3d85d4` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x3d85d4` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x3d85d4` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x3d85d4` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x3d85d4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x3d85d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1404 | `0x3d85d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1405 | `0x3d85d8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1406 | `0x3d85dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1407 | `0x3d85e0` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4060, 8), (unique, 0x24300, 4)` | Left bit shift |
| 1408 | `0x3d85e4` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4050, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1409 | `0x3d85e4` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 1410 | `0x3d85e8` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 1411 | `0x3d85ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1412 | `0x3d85ec` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x3d85ec` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x3d85ec` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x3d85ec` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x3d85ec` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x3d85ec` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x3d85ec` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x3d85ec` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x3d85ec` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x3d85ec` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x3d85ec` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x3d85ec` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x3d85ec` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x3d85ec` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x3d85ec` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x3d85ec` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x3d85ec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x3d85f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1430 | `0x3d85f0` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x3d85f0` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x3d85f0` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x3d85f0` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x3d85f0` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x3d85f0` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x3d85f0` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x3d85f0` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x3d85f0` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x3d85f0` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x3d85f0` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x3d85f0` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x3d85f0` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x3d85f0` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x3d85f0` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x3d85f0` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x3d85f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x3d85f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1448 | `0x3d85f4` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x3d85f4` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x3d85f4` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x3d85f4` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x3d85f4` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x3d85f4` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x3d85f4` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x3d85f4` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x3d85f4` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x3d85f4` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x3d85f4` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x3d85f4` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x3d85f4` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x3d85f4` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x3d85f4` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x3d85f4` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x3d85f4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x3d85f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 1466 | `0x3d85f8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1467 | `0x3d85f8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x3d85f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1469 | `0x3d85fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1470 | `0x3d8600` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Integer addition |
| 1471 | `0x3d8604` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1472 | `0x3d8604` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1473 | `0x3d8608` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1474 | `0x3d860c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | Left bit shift |
| 1475 | `0x3d860c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1476 | `0x3d8610` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 1477 | `0x3d8610` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1478 | `0x3d8614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1479 | `0x3d8614` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x3d8614` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x3d8614` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x3d8614` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x3d8614` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x3d8614` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x3d8614` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x3d8614` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x3d8614` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x3d8614` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x3d8614` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x3d8614` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x3d8614` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x3d8614` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x3d8614` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x3d8614` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x3d8614` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x3d8618` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1497 | `0x3d8618` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1498 | `0x3d8618` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1499 | `0x3d861c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1500 | `0x3d8620` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4060, 8), (unique, 0x24300, 4)` | Left bit shift |
| 1501 | `0x3d8624` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4058, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1502 | `0x3d8624` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 1503 | `0x3d8628` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 1504 | `0x3d862c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1505 | `0x3d862c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x3d862c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x3d862c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x3d862c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x3d862c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x3d862c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x3d862c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x3d862c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x3d862c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x3d862c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x3d862c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x3d862c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x3d862c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x3d862c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x3d862c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x3d862c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x3d862c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x3d8630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1523 | `0x3d8630` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x3d8630` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x3d8630` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x3d8630` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x3d8630` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x3d8630` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x3d8630` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x3d8630` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x3d8630` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x3d8630` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x3d8630` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x3d8630` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x3d8630` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x3d8630` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x3d8630` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x3d8630` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x3d8630` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x3d8634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1541 | `0x3d8634` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x3d8634` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x3d8634` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x3d8634` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x3d8634` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x3d8634` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x3d8634` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x3d8634` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x3d8634` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x3d8634` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x3d8634` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x3d8634` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x3d8634` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x3d8634` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x3d8634` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x3d8634` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x3d8634` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x3d8638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 1559 | `0x3d8638` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1560 | `0x3d8638` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x3d8638` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1562 | `0x3d863c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1563 | `0x3d8644` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer addition |
| 1564 | `0x3d8648` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1565 | `0x3d8648` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1566 | `0x3d864c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | Left bit shift |
| 1567 | `0x3d864c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1568 | `0x3d8650` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 1569 | `0x3d8650` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1570 | `0x3d8654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1571 | `0x3d8654` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x3d8654` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x3d8654` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x3d8654` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x3d8654` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x3d8654` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x3d8654` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x3d8654` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x3d8654` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x3d8654` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x3d8654` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x3d8654` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x3d8654` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x3d8654` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x3d8654` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x3d8654` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x3d8654` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x3d8658` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1589 | `0x3d8658` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1590 | `0x3d8658` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1591 | `0x3d865c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1592 | `0x3d8660` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1593 | `0x3d8664` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer addition |
| 1594 | `0x3d8668` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4068, 8), (unique, 0x24300, 4)` | Left bit shift |
| 1595 | `0x3d866c` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4050, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1596 | `0x3d866c` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 1597 | `0x3d8670` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 1598 | `0x3d8674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1599 | `0x3d8674` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x3d8674` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x3d8674` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x3d8674` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x3d8674` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x3d8674` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x3d8674` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x3d8674` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x3d8674` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x3d8674` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x3d8674` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x3d8674` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x3d8674` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x3d8674` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x3d8674` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x3d8674` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x3d8674` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x3d8678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1617 | `0x3d8678` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x3d8678` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x3d8678` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x3d8678` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x3d8678` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x3d8678` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x3d8678` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x3d8678` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x3d8678` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x3d8678` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x3d8678` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x3d8678` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x3d8678` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x3d8678` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x3d8678` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x3d8678` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x3d8678` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x3d867c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1635 | `0x3d867c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x3d867c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x3d867c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x3d867c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x3d867c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x3d867c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x3d867c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x3d867c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x3d867c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x3d867c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x3d867c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x3d867c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x3d867c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x3d867c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x3d867c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x3d867c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x3d867c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x3d8680` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1653 | `0x3d8684` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1654 | `0x3d8684` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1655 | `0x3d8688` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1656 | `0x3d868c` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8)` | Left bit shift |
| 1657 | `0x3d868c` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x6bc00, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 1658 | `0x3d8690` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4068, 4), (unique, 0x24300, 4)` | Left bit shift |
| 1659 | `0x3d8690` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1660 | `0x3d8694` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 1661 | `0x3d8694` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1662 | `0x3d8698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4068, 8)` | Store value to memory address |
| 1663 | `0x3d8698` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x3d8698` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x3d8698` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x3d8698` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x3d8698` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x3d8698` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x3d8698` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x3d8698` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x3d8698` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x3d8698` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x3d8698` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x3d8698` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x3d8698` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x3d8698` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x3d8698` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x3d8698` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x3d8698` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x3d869c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1681 | `0x3d869c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1682 | `0x3d869c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1683 | `0x3d86a4` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(const, 0x0, 8), (const, 0x81ae58, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x3d86a8` | **INT_ADD** | `(register, 0x4050, 4)` | `(unique, 0x10001c1a, 4), (const, 0x1, 4)` | Integer addition |
| 1685 | `0x3d86ac` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1686 | `0x3d86ac` | **PTRADD** | `(unique, 0x10000d1c, 8)` | `(unique, 0x10000a2c, 8), (register, 0x4048, 8), (const, 0x6e, 8)` | Pointer arithmetic with element-size scaling |
| 1687 | `0x3d86ac` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(unique, 0x10000d1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x3d86ac` | **INT_ADD** | `(unique, 0x10001c56, 8)` | `(unique, 0x6bc00, 8), (const, 0x1, 8)` | Integer addition |
| 1689 | `0x3d86ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d24, 8), (unique, 0x10001c56, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1690 | `0x3d86b0` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24300, 4)` | Left bit shift |
| 1691 | `0x3d86b4` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4048, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1692 | `0x3d86b4` | **INT_OR** | `(register, 0x4060, 8)` | `(register, 0x4068, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 1693 | `0x3d86b8` | **INT_RIGHT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 1694 | `0x3d86bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4060, 4)` | Integer addition |
| 1695 | `0x3d86bc` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1696 | `0x3d86bc` | **SUBPIECE** | `(unique, 0x10001c1a, 4)` | `(unique, 0x1000276f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1697 | `0x3d86bc` | **INT_RIGHT** | `(unique, 0x1000276f, 8)` | `(unique, 0x100029f0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1698 | `0x3d86bc` | **CAST** | `(unique, 0x100029f0, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 1699 | `0x3d86c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1700 | `0x3d86c4` | **INT_RIGHT** | `(unique, 0x100007ca, 2)` | `(unique, 0x4a900, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1701 | `0x3d86cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4060, 8)` | Store value to memory address |
| 1702 | `0x3d86cc` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x3d86cc` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x3d86cc` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x3d86cc` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x3d86cc` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x3d86cc` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x3d86cc` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x3d86cc` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x3d86cc` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x3d86cc` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x3d86cc` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x3d86cc` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x3d86cc` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x3d86cc` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x3d86cc` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x3d86cc` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x3d86cc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x3d86d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1720 | `0x3d86d0` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x3d86d0` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x3d86d0` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x3d86d0` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x3d86d0` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x3d86d0` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x3d86d0` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x3d86d0` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x3d86d0` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x3d86d0` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x3d86d0` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x3d86d0` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x3d86d0` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x3d86d0` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x3d86d0` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x3d86d0` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x3d86d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x3d86d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1738 | `0x3d86d4` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x3d86d4` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x3d86d4` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x3d86d4` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x3d86d4` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x3d86d4` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x3d86d4` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x3d86d4` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x3d86d4` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x3d86d4` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x3d86d4` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x3d86d4` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x3d86d4` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x3d86d4` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x3d86d4` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x3d86d4` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x3d86d4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x3d86d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x10000332, 4)` | Store value to memory address |
| 1756 | `0x3d86d8` | **INT_ZEXT** | `(unique, 0x10000332, 4)` | `(unique, 0x100007ca, 2)` | Zero-extend integer to a larger bit-width |
| 1757 | `0x3d86d8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x3d86dc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23d00, 4), (const, 0x16, 4)` | Signed integer less-than (<) |
| 1759 | `0x3d86dc` | **CBRANCH** | `` | `(ram, 0x3d88b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1760 | `0x3d86e0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x120, 4)` | Direct copy/assignment of a value |
| 1761 | `0x3d86e4` | **BRANCH** | `` | `(ram, 0x3d88c8, 1)` | Unconditional jump to target address |
| 1762 | `0x3d86e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer addition |
| 1763 | `0x3d86ec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1764 | `0x3d86ec` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1765 | `0x3d86f0` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 1766 | `0x3d86f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1767 | `0x3d86f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1768 | `0x3d86fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 8)` | Store value to memory address |
| 1769 | `0x3d86fc` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x3d86fc` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x3d86fc` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x3d86fc` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x3d86fc` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x3d86fc` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x3d86fc` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x3d86fc` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x3d86fc` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x3d86fc` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x3d86fc` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x3d86fc` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x3d86fc` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x3d86fc` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x3d86fc` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x3d86fc` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x3d86fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x3d8700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1787 | `0x3d8700` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x14b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x3d8700` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x14b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x3d8700` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x14b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x3d8700` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x14b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x3d8700` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x14b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x3d8700` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x14b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x3d8700` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x14b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x3d8700` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x14b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x3d8700` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x14b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x3d8700` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x14b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x3d8700` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x14b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x3d8700` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x14b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x3d8700` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x14b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x3d8700` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x14b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x3d8700` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x14b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x3d8700` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x14b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x3d8700` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x3d8704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1805 | `0x3d8704` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x3d8704` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x3d8704` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x3d8704` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x3d8704` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x3d8704` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x3d8704` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x3d8704` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x3d8704` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x3d8704` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x3d8704` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x3d8704` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x3d8704` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x3d8704` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x3d8704` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x3d8704` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x3d8704` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x3d8708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4058, 4)` | Store value to memory address |
| 1823 | `0x3d8708` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1824 | `0x3d8708` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x3d8708` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1826 | `0x3d870c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1827 | `0x3d8710` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 1828 | `0x3d8714` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1829 | `0x3d8714` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1830 | `0x3d8718` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1831 | `0x3d871c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1832 | `0x3d871c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4058, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1833 | `0x3d871c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1834 | `0x3d8720` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1835 | `0x3d8724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1836 | `0x3d8724` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1837 | `0x3d8724` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x3d8724` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x3d8724` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x3d8724` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x3d8724` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x3d8724` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x3d8724` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x3d8724` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x3d8724` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x3d8724` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x3d8724` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x3d8724` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x3d8724` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x3d8724` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x3d8724` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x3d8724` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x3d8724` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x3d8728` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 1855 | `0x3d8728` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1856 | `0x3d872c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1857 | `0x3d872c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x3d872c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x3d872c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x3d872c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x3d872c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x3d872c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x3d872c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x3d872c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x3d872c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x3d872c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x3d872c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x3d872c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x3d872c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x3d872c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x3d872c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x3d872c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x3d872c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x3d8730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1875 | `0x3d8730` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x3d8730` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x3d8730` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x3d8730` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x3d8730` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x3d8730` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x3d8730` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x3d8730` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x3d8730` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x3d8730` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x3d8730` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x3d8730` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x3d8730` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x3d8730` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x3d8730` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x3d8730` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x3d8730` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x3d8734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 1893 | `0x3d8734` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x3d8734` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1895 | `0x3d8738` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1896 | `0x3d873c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Integer addition |
| 1897 | `0x3d8740` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1898 | `0x3d8740` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1899 | `0x3d8744` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1900 | `0x3d8748` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4050, 4), (unique, 0x24300, 4)` | Left bit shift |
| 1901 | `0x3d8748` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1902 | `0x3d874c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 1903 | `0x3d874c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1904 | `0x3d8750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 8)` | Store value to memory address |
| 1905 | `0x3d8750` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x3d8750` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x3d8750` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x3d8750` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x3d8750` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x3d8750` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x3d8750` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x3d8750` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x3d8750` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x3d8750` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x3d8750` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x3d8750` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x3d8750` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x3d8750` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x3d8750` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x3d8750` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x3d8750` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x3d8754` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1923 | `0x3d8754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1924 | `0x3d8754` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1925 | `0x3d8758` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1926 | `0x3d875c` | **INT_LEFT** | `(register, 0x4060, 8)` | `(register, 0x4068, 8), (unique, 0x24300, 4)` | Left bit shift |
| 1927 | `0x3d8760` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4060, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1928 | `0x3d8760` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 1929 | `0x3d8764` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 1930 | `0x3d8768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 8)` | Store value to memory address |
| 1931 | `0x3d8768` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x3d8768` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x3d8768` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x3d8768` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x3d8768` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x3d8768` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x3d8768` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x3d8768` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x3d8768` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x3d8768` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x3d8768` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x3d8768` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x3d8768` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x3d8768` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x3d8768` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x3d8768` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x3d8768` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x3d876c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1949 | `0x3d876c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x150d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x3d876c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x150d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x3d876c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x150d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x3d876c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x150d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x3d876c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x150d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x3d876c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x150d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x3d876c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x150d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x3d876c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x150d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x3d876c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x150d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x3d876c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x150d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x3d876c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x150d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x3d876c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x150d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x3d876c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x150d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x3d876c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x150d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x3d876c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x150d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x3d876c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x150d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x3d876c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x150d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x3d8770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1967 | `0x3d8770` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x3d8770` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x3d8770` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x3d8770` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x3d8770` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x3d8770` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x3d8770` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x3d8770` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x3d8770` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x3d8770` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x3d8770` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x3d8770` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x3d8770` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x3d8770` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x3d8770` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x3d8770` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x3d8770` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x3d8774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 4)` | Store value to memory address |
| 1985 | `0x3d8774` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1986 | `0x3d8774` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x3d8774` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1988 | `0x3d8778` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1989 | `0x3d877c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Integer addition |
| 1990 | `0x3d8780` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1991 | `0x3d8780` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1992 | `0x3d8784` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1993 | `0x3d8788` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4050, 4), (unique, 0x24300, 4)` | Left bit shift |
| 1994 | `0x3d8788` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1995 | `0x3d878c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 1996 | `0x3d878c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1997 | `0x3d8790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 8)` | Store value to memory address |
| 1998 | `0x3d8790` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x3d8790` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x3d8790` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x3d8790` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x3d8790` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x3d8790` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x3d8790` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x3d8790` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x3d8790` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x3d8790` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x3d8790` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x3d8790` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x3d8790` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x3d8790` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x3d8790` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x3d8790` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x3d8790` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x3d8794` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2016 | `0x3d8794` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2017 | `0x3d8794` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2018 | `0x3d8798` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2019 | `0x3d879c` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4068, 8), (unique, 0x24300, 4)` | Left bit shift |
| 2020 | `0x3d87a0` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4058, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2021 | `0x3d87a0` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 2022 | `0x3d87a4` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 2023 | `0x3d87a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 8)` | Store value to memory address |
| 2024 | `0x3d87a8` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x3d87a8` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x3d87a8` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x3d87a8` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x3d87a8` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x3d87a8` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x3d87a8` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x3d87a8` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x3d87a8` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x3d87a8` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x3d87a8` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x3d87a8` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x3d87a8` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x3d87a8` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x3d87a8` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x3d87a8` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x3d87a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x3d87ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 2042 | `0x3d87ac` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x3d87ac` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x3d87ac` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x3d87ac` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x3d87ac` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x3d87ac` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x3d87ac` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x3d87ac` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x3d87ac` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x3d87ac` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x3d87ac` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x3d87ac` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x3d87ac` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x3d87ac` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x3d87ac` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x3d87ac` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x3d87ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x3d87b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 2060 | `0x3d87b0` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x153d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x3d87b0` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x153d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x3d87b0` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x153d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x3d87b0` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x153d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x3d87b0` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x153d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x3d87b0` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x153d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x3d87b0` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x153d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x3d87b0` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x153d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x3d87b0` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x153d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x3d87b0` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x153d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x3d87b0` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x153d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x3d87b0` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x153d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x3d87b0` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x153d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x3d87b0` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x153d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x3d87b0` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x153d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x3d87b0` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x153d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x3d87b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x153d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x3d87b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 4)` | Store value to memory address |
| 2078 | `0x3d87b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 2079 | `0x3d87b4` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2080 | `0x3d87b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x3d87b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x3d87b4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2083 | `0x3d87b4` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2084 | `0x3d87b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2085 | `0x3d87bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer addition |
| 2086 | `0x3d87c0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2087 | `0x3d87c0` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2088 | `0x3d87c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 2089 | `0x3d87c8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4050, 4), (unique, 0x24300, 4)` | Left bit shift |
| 2090 | `0x3d87c8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2091 | `0x3d87cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 2092 | `0x3d87cc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2093 | `0x3d87d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 8)` | Store value to memory address |
| 2094 | `0x3d87d0` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x3d87d0` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x3d87d0` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x3d87d0` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x3d87d0` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x3d87d0` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x3d87d0` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x3d87d0` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x3d87d0` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x3d87d0` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x3d87d0` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x3d87d0` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x3d87d0` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x3d87d0` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x3d87d0` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x3d87d0` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x3d87d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x155a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x3d87d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2112 | `0x3d87d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2113 | `0x3d87d4` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2114 | `0x3d87d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2115 | `0x3d87dc` | **INT_LEFT** | `(register, 0x4060, 8)` | `(register, 0x4068, 8), (unique, 0x24300, 4)` | Left bit shift |
| 2116 | `0x3d87e0` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4060, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2117 | `0x3d87e0` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 2118 | `0x3d87e4` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 2119 | `0x3d87e8` | **INT_MULT** | `(unique, 0x10000d5c, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer multiplication |
| 2120 | `0x3d87e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x3b500, 8), (unique, 0x10000d5c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2121 | `0x3d87ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 8)` | Store value to memory address |
| 2122 | `0x3d87ec` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x3d87ec` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x3d87ec` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x3d87ec` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x3d87ec` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x3d87ec` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x3d87ec` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x3d87ec` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x3d87ec` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x3d87ec` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x3d87ec` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x3d87ec` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x3d87ec` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x3d87ec` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x3d87ec` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x3d87ec` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x3d87ec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x3d87f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 2140 | `0x3d87f0` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x3d87f0` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x3d87f0` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x3d87f0` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x3d87f0` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x3d87f0` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x3d87f0` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x3d87f0` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x3d87f0` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x3d87f0` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x3d87f0` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x3d87f0` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x3d87f0` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x3d87f0` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x3d87f0` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x3d87f0` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x3d87f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x3d87f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 2158 | `0x3d87f4` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x3d87f4` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x3d87f4` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x3d87f4` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x3d87f4` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x3d87f4` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x3d87f4` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x3d87f4` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x3d87f4` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x3d87f4` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x3d87f4` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x3d87f4` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x3d87f4` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x3d87f4` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x3d87f4` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x3d87f4` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x3d87f4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x3d87f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a08, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 2176 | `0x3d87f8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x3d87f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2178 | `0x3d87f8` | **CAST** | `(unique, 0x10002a08, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2179 | `0x3d87fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2180 | `0x3d8800` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10002a10, 8)` | Load value from memory address |
| 2181 | `0x3d8800` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2182 | `0x3d8800` | **CAST** | `(unique, 0x10002a10, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2183 | `0x3d8804` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer addition |
| 2184 | `0x3d8808` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2185 | `0x3d8808` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2186 | `0x3d880c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | Left bit shift |
| 2187 | `0x3d880c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2188 | `0x3d8810` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 2189 | `0x3d8810` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2190 | `0x3d8814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2191 | `0x3d8814` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x3d8814` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x3d8814` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x3d8814` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x3d8814` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x3d8814` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x3d8814` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x3d8814` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x3d8814` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x3d8814` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x3d8814` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x3d8814` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x3d8814` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x3d8814` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x3d8814` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x3d8814` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x3d8814` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x158f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x3d8818` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2209 | `0x3d8818` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2210 | `0x3d8818` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2211 | `0x3d881c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 2212 | `0x3d8820` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2213 | `0x3d8824` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer addition |
| 2214 | `0x3d8828` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4068, 8), (unique, 0x24300, 4)` | Left bit shift |
| 2215 | `0x3d882c` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4058, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2216 | `0x3d882c` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 2217 | `0x3d8830` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 2218 | `0x3d8834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2219 | `0x3d8834` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x3d8834` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x3d8834` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x3d8834` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x3d8834` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x3d8834` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x3d8834` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x3d8834` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x3d8834` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x3d8834` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x3d8834` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x3d8834` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x3d8834` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x3d8834` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x3d8834` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x3d8834` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x3d8834` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x15a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x3d8838` | **INT_MULT** | `(unique, 0x10001c66, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 2237 | `0x3d8838` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (unique, 0x10001c66, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2238 | `0x3d883c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 2239 | `0x3d883c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x3d883c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x3d883c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x3d883c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x3d883c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x3d883c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x3d883c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x3d883c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x3d883c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x3d883c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x3d883c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x3d883c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x3d883c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x3d883c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x3d883c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x3d883c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x3d883c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x15b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x3d8840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 2257 | `0x3d8840` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x15b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x3d8840` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x15b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x3d8840` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x15b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x3d8840` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x15b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x3d8840` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x15b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x3d8840` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x15b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x3d8840` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x15b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x3d8840` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x15b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x3d8840` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x15b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x3d8840` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x15b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x3d8840` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x15b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x3d8840` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x15b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x3d8840` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x15b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x3d8840` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x15b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x3d8840` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x15b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x3d8840` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x15b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x3d8840` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x15b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x3d8844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a18, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 2275 | `0x3d8844` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x15b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x3d8844` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2277 | `0x3d8844` | **CAST** | `(unique, 0x10002a18, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2278 | `0x3d8848` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2279 | `0x3d884c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | Left bit shift |
| 2280 | `0x3d884c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2281 | `0x3d8850` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 2282 | `0x3d8850` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2283 | `0x3d8854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 8)` | Store value to memory address |
| 2284 | `0x3d8854` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x15c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x3d8854` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x15c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x3d8854` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x15c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x3d8854` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x15c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x3d8854` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x15c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x3d8854` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x15c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x3d8854` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x15c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x3d8854` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x15c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x3d8854` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x15c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x3d8854` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x15c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x3d8854` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x15c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x3d8854` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x15c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x3d8854` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x15c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x3d8854` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x15c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x3d8854` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x15c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x3d8854` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x15c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x3d8854` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x15c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x3d8858` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2302 | `0x3d8858` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2303 | `0x3d8858` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2304 | `0x3d885c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2305 | `0x3d885c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2306 | `0x3d8860` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2307 | `0x3d8864` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 2308 | `0x3d8868` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4068, 8), (unique, 0x24300, 4)` | Left bit shift |
| 2309 | `0x3d886c` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4050, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2310 | `0x3d886c` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 2311 | `0x3d8870` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 2312 | `0x3d8874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 8)` | Store value to memory address |
| 2313 | `0x3d8874` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x15d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x3d8874` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x15d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x3d8874` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x15d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x3d8874` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x15d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x3d8874` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x15d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x3d8874` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x15d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x3d8874` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x15d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x3d8874` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x15d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x3d8874` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x15d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x3d8874` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x15d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x3d8874` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x15d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x3d8874` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x15d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x3d8874` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x15d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x3d8874` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x15d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x3d8874` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x15d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x3d8874` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x15d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x3d8874` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x15d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x3d8878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 2331 | `0x3d8878` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x15d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x3d8878` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x15d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x3d8878` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x15d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x3d8878` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x15d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x3d8878` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x15d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x3d8878` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x15d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x3d8878` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x15d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x3d8878` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x15d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x3d8878` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x15d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x3d8878` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x15d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x3d8878` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x15d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x3d8878` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x15d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x3d8878` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x15d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x3d8878` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x15d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x3d8878` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x15d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x3d8878` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x15d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x3d8878` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x15d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x3d887c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 2349 | `0x3d887c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x3d887c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x3d887c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x3d887c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x3d887c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x3d887c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x3d887c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x3d887c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x3d887c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x3d887c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x3d887c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x3d887c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x3d887c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x3d887c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x3d887c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x3d887c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x3d887c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x3d8880` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2367 | `0x3d8880` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2368 | `0x3d8884` | **INT_MULT** | `(unique, 0x10001c76, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer multiplication |
| 2369 | `0x3d8884` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (unique, 0x10001c76, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2370 | `0x3d8888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a20, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 2371 | `0x3d8888` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x3d8888` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2373 | `0x3d8888` | **CAST** | `(unique, 0x10002a20, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2374 | `0x3d888c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2375 | `0x3d888c` | **CBRANCH** | `` | `(ram, 0x3d96dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2376 | `0x3d8894` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2377 | `0x3d8898` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2378 | `0x3d889c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2379 | `0x3d88a0` | **CBRANCH** | `` | `(ram, 0x3d835c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2380 | `0x3d88a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2381 | `0x3d88a4` | **CBRANCH** | `` | `(ram, 0x3d835c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2382 | `0x3d88a8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2383 | `0x3d88a8` | **CBRANCH** | `` | `(ram, 0x3d8360, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2384 | `0x3d88ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1b, 4)` | Store value to memory address |
| 2385 | `0x3d88ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x120, 4)` | Store value to memory address |
| 2386 | `0x3d88ac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x3d88ac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x3d88ac` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2389 | `0x3d88bc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 2390 | `0x3d88c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2391 | `0x3d88c0` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(const, 0x0, 8), (const, 0x81ae58, 8)` | Pointer subtraction or struct field offset access |
| 2392 | `0x3d88c0` | **PTRADD** | `(unique, 0x1000185c, 8)` | `(unique, 0x10000a4c, 8), (register, 0x4048, 8), (const, 0x6e, 8)` | Pointer arithmetic with element-size scaling |
| 2393 | `0x3d88c0` | **PTRSUB** | `(unique, 0x10001864, 8)` | `(unique, 0x1000185c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2394 | `0x3d88c0` | **INT_ADD** | `(unique, 0x10001c86, 8)` | `(unique, 0xb700, 8), (const, 0x1, 8)` | Integer addition |
| 2395 | `0x3d88c0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001864, 8), (unique, 0x10001c86, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2396 | `0x3d88c4` | **INT_RIGHT** | `(unique, 0x100007cc, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2397 | `0x3d88c4` | **INT_ZEXT** | `(unique, 0x100007ce, 4)` | `(unique, 0x100007cc, 2)` | Zero-extend integer to a larger bit-width |
| 2398 | `0x3d88c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 2399 | `0x3d88c8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x100007ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x3d88c8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x3d88c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2402 | `0x3d88d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a00, 8), (const, 0x0, 8)` | Store value to memory address |
| 2403 | `0x3d88d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x3d88d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2405 | `0x3d88d0` | **CAST** | `(unique, 0x10002a00, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 2406 | `0x3d88d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2407 | `0x3d88dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002557, 8)` | Load value from memory address |
| 2408 | `0x3d88e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000255f, 4), (const, 0x1, 4)` | Integer addition |
| 2409 | `0x3d88e4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2410 | `0x3d88e4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2411 | `0x3d88e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10002557, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2412 | `0x3d88ec` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x1000255f, 4)` | Zero-extend integer to a larger bit-width |
| 2413 | `0x3d88ec` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4050, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 2414 | `0x3d88ec` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2415 | `0x3d88f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 2416 | `0x3d88f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2417 | `0x3d88f4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2418 | `0x3d88f4` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(unique, 0x10002563, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x3d88f4` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(unique, 0x1000256b, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x3d88f4` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(unique, 0x10002573, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x3d88f4` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(unique, 0x1000257b, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x3d88f4` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(unique, 0x10002583, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x3d88f4` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(unique, 0x1000258b, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x3d88f4` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(unique, 0x10002593, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x3d88f4` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(unique, 0x1000259b, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x3d88f4` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(unique, 0x100025a3, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x3d88f4` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(unique, 0x100025ab, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x3d88f4` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(unique, 0x100025b3, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x3d88f4` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(unique, 0x100025bb, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x3d88f4` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(unique, 0x100025c3, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x3d88f4` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(unique, 0x100025cb, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x3d88f4` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(unique, 0x100025d3, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x3d88f4` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(unique, 0x100025db, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x3d88f4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x100025e3, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x3d88f8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 2436 | `0x3d88f8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2437 | `0x3d88fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 2438 | `0x3d88fc` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x3d88fc` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x3d88fc` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x3d88fc` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x3d88fc` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x3d88fc` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x3d88fc` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x3d88fc` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x3d88fc` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x3d88fc` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x3d88fc` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x3d88fc` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x3d88fc` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x3d88fc` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x3d88fc` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x3d88fc` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x3d88fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x3d8900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 2456 | `0x3d8900` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x3d8900` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x3d8900` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x3d8900` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x3d8900` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x3d8900` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x3d8900` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x3d8900` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x3d8900` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x3d8900` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x3d8900` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x3d8900` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x3d8900` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x3d8900` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x3d8900` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x3d8900` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x3d8900` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x3d8904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 2474 | `0x3d8904` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x100025ec, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x3d8904` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2476 | `0x3d8908` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 2477 | `0x3d8908` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10002557, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x3d8908` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000255f, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x3d8908` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(unique, 0x10002563, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x3d8908` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(unique, 0x1000256b, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x3d8908` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(unique, 0x10002573, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x3d8908` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(unique, 0x1000257b, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x3d8908` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(unique, 0x10002583, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x3d8908` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(unique, 0x1000258b, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x3d8908` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(unique, 0x10002593, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x3d8908` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(unique, 0x1000259b, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x3d8908` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(unique, 0x100025a3, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x3d8908` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(unique, 0x100025ab, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2489 | `0x3d8908` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(unique, 0x100025b3, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x3d8908` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(unique, 0x100025bb, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x3d8908` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(unique, 0x100025c3, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x3d8908` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(unique, 0x100025cb, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2493 | `0x3d8908` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(unique, 0x100025d3, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2494 | `0x3d8908` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(unique, 0x100025db, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2495 | `0x3d8908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x100025ec, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2496 | `0x3d8908` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x100025e3, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2497 | `0x3d890c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 2498 | `0x3d8910` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10002a2c, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 2499 | `0x3d8910` | **CAST** | `(unique, 0x10002a2c, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 2500 | `0x3d8914` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 2501 | `0x3d8918` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 2502 | `0x3d8918` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4050, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 2503 | `0x3d8918` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2504 | `0x3d891c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 2505 | `0x3d891c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2506 | `0x3d8920` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 2507 | `0x3d8924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2508 | `0x3d8924` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2509 | `0x3d8924` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x3d8924` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x3d8924` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x3d8924` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x3d8924` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x3d8924` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x3d8924` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x3d8924` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x3d8924` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x3d8924` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x3d8924` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x3d8924` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x3d8924` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x3d8924` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x3d8924` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x3d8924` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x3d8924` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x3d8928` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 2527 | `0x3d8928` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2528 | `0x3d892c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 2529 | `0x3d892c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x3d892c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x3d892c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x3d892c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x3d892c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x3d892c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x3d892c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x3d892c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x3d892c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x3d892c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x3d892c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x3d892c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x3d892c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x3d892c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x3d892c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x3d892c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x3d892c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x3d8930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 2547 | `0x3d8930` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x3d8930` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x3d8930` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x3d8930` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x3d8930` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x3d8930` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x3d8930` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x3d8930` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x3d8930` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x3d8930` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x3d8930` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x3d8930` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x3d8930` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x3d8930` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x3d8930` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x3d8930` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x3d8930` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x3d8934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 2565 | `0x3d8934` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x3d8934` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2567 | `0x3d8938` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2568 | `0x3d8938` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2569 | `0x3d893c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x22800, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2570 | `0x3d8940` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 2571 | `0x3d8948` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 2572 | `0x3d894c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 2573 | `0x3d8950` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2574 | `0x3d8950` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4040, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 2575 | `0x3d8950` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2576 | `0x3d8954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2577 | `0x3d8954` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2578 | `0x3d8954` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x3d8954` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x3d8954` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x3d8954` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x3d8954` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x3d8954` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x3d8954` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x3d8954` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x3d8954` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x3d8954` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x3d8954` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x3d8954` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x3d8954` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x3d8954` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x3d8954` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x3d8954` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x3d8954` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x3d8958` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 2596 | `0x3d8958` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2597 | `0x3d8960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 2598 | `0x3d8960` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x3d8960` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x3d8960` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x3d8960` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x3d8960` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x3d8960` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x3d8960` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x3d8960` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x3d8960` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x3d8960` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x3d8960` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x3d8960` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x3d8960` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x3d8960` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x3d8960` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x3d8960` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x3d8960` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x3d8964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 2616 | `0x3d8964` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x3d8964` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x3d8964` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x3d8964` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x3d8964` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x3d8964` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x3d8964` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x3d8964` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x3d8964` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x3d8964` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x3d8964` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x3d8964` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x3d8964` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x3d8964` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x3d8964` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x3d8964` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x3d8964` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x3d8968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 2634 | `0x3d8968` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x3d8968` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2636 | `0x3d896c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2637 | `0x3d8970` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 2638 | `0x3d8970` | **CBRANCH** | `` | `(ram, 0x3d8424, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2639 | `0x3d8974` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x3d8974` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x3d8974` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x3d8974` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x3d8974` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x3d8974` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x3d8974` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2646 | `0x3d8974` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x3d8974` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x3d8974` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x3d8974` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x3d8974` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x3d8974` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x3d8974` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2653 | `0x3d8974` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2654 | `0x3d8974` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2655 | `0x3d8974` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2656 | `0x3d8974` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2657 | `0x3d8974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2658 | `0x3d8974` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2659 | `0x3d8978` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 2660 | `0x3d897c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4038, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2661 | `0x3d8980` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a30, 8)` | Load value from memory address |
| 2662 | `0x3d8980` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2663 | `0x3d8980` | **CAST** | `(unique, 0x10002a30, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 2664 | `0x3d8988` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 2665 | `0x3d8988` | **CBRANCH** | `` | `(ram, 0x3d8348, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2666 | `0x3d8994` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffc60, 4)` | Zero-extend integer to a larger bit-width |
| 2667 | `0x3d899c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2668 | `0x3d899c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x951c, 8)` | Pointer subtraction or struct field offset access |
| 2669 | `0x3d89a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2670 | `0x3d89a4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2671 | `0x3d89a4` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2672 | `0x3d89a4` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2673 | `0x3d89a4` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2674 | `0x3d89a4` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2675 | `0x3d89a4` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2676 | `0x3d89a4` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2677 | `0x3d89a4` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2678 | `0x3d89a4` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x3d89a4` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2680 | `0x3d89a4` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2681 | `0x3d89a4` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2682 | `0x3d89a4` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2683 | `0x3d89a4` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2684 | `0x3d89a4` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2685 | `0x3d89a4` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2686 | `0x3d89a4` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2687 | `0x3d89a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2688 | `0x3d89a4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2689 | `0x3d89a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2690 | `0x3d89a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb428, 8)` | Pointer subtraction or struct field offset access |
| 2691 | `0x3d89ac` | **INT_AND** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2692 | `0x3d89b0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 2693 | `0x3d89b4` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (unique, 0x10000dec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2694 | `0x3d89b4` | **INT_SUB** | `(unique, 0x10000dec, 8)` | `(unique, 0xb700, 8), (register, 0x4010, 8)` | Integer subtraction |
| 2695 | `0x3d89b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2696 | `0x3d89b8` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x3d89b8` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x3d89b8` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x3d89b8` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x3d89b8` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x3d89b8` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x3d89b8` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x3d89b8` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x3d89b8` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x3d89b8` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x3d89b8` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x3d89b8` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x3d89b8` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x3d89b8` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x3d89b8` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x3d89b8` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x3d89b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x3d89bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2714 | `0x3d89bc` | **CBRANCH** | `` | `(ram, 0x3d89e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2715 | `0x3d89bc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2716 | `0x3d89c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2717 | `0x3d89c8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb430, 8)` | Pointer subtraction or struct field offset access |
| 2718 | `0x3d89cc` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2719 | `0x3d89cc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2720 | `0x3d89cc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9518, 8)` | Pointer subtraction or struct field offset access |
| 2721 | `0x3d89d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x10000e04, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2722 | `0x3d89d8` | **INT_SUB** | `(unique, 0x10000e04, 8)` | `(register, 0x4048, 8), (register, 0x4010, 8)` | Integer subtraction |
| 2723 | `0x3d89dc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 2724 | `0x3d89dc` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x3d89dc` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x3d89dc` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x3d89dc` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x3d89dc` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x3d89dc` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x3d89dc` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x3d89dc` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x3d89dc` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x3d89dc` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x3d89dc` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x3d89dc` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x3d89dc` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x3d89dc` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x3d89dc` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x3d89dc` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x3d89dc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x3d89dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x3d89e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 2743 | `0x3d89e4` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x3d89e4` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x3d89e4` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x3d89e4` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2747 | `0x3d89e4` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x3d89e4` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2749 | `0x3d89e4` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x3d89e4` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2751 | `0x3d89e4` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x3d89e4` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2753 | `0x3d89e4` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x3d89e4` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x3d89e4` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x3d89e4` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x3d89e4` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x3d89e4` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x3d89e4` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x3d89e4` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x3d89e4` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x3d89e4` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x3d89e4` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x3d89e4` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x3d89e4` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x3d89e4` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x3d89e4` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x3d89e4` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2769 | `0x3d89e4` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x3d89e4` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2771 | `0x3d89e4` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x3d89e4` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2773 | `0x3d89e4` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x3d89e4` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2775 | `0x3d89e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2776 | `0x3d89e4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x3d89e4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2778 | `0x3d89f8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb800, 8)` | Pointer subtraction or struct field offset access |
| 2779 | `0x3d8a10` | **PTRSUB** | `(unique, 0x10000e14, 8)` | `(register, 0x4000, 8), (const, 0xb800, 8)` | Pointer subtraction or struct field offset access |
| 2780 | `0x3d8a10` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000e14, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2781 | `0x3d8a14` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x93f8, 8)` | Pointer subtraction or struct field offset access |
| 2782 | `0x3d8a18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 2783 | `0x3d8a24` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9400, 8)` | Pointer subtraction or struct field offset access |
| 2784 | `0x3d8a2c` | **BOOL_OR** | `(register, 0x108, 1)` | `(unique, 0x10000939, 1), (unique, 0x1000093a, 1)` | Boolean OR |
| 2785 | `0x3d8a2c` | **INT_NOTEQUAL** | `(unique, 0x10000939, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2786 | `0x3d8a2c` | **INT_NOTEQUAL** | `(unique, 0x1000093a, 1)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2787 | `0x3d8a54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 2788 | `0x3d8a58` | **BOOL_OR** | `(unique, 0x100007d6, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 2789 | `0x3d8a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 2790 | `0x3d8a74` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 2791 | `0x3d8a74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2792 | `0x3d8a74` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 2793 | `0x3d8a74` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(unique, 0x34c00, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x3d8a78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2795 | `0x3d8a8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2796 | `0x3d8a8c` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 2797 | `0x3d8a8c` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x34c00, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x3d8a94` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(const, 0x0, 8), (const, 0x81ae58, 8)` | Pointer subtraction or struct field offset access |
| 2799 | `0x3d8a94` | **PTRADD** | `(unique, 0x10001874, 8)` | `(unique, 0x10000aac, 8), (register, 0x4048, 8), (const, 0x6e, 8)` | Pointer arithmetic with element-size scaling |
| 2800 | `0x3d8a94` | **PTRSUB** | `(unique, 0x1000187c, 8)` | `(unique, 0x10001874, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 2801 | `0x3d8a94` | **PTRADD** | `(unique, 0x10002a3c, 8)` | `(unique, 0x1000187c, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2802 | `0x3d8a94` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002a3c, 8)` | Type cast without changing bit representation |
| 2803 | `0x3d8a9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2804 | `0x3d8aa0` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(const, 0x0, 8), (const, 0x81ae58, 8)` | Pointer subtraction or struct field offset access |
| 2805 | `0x3d8aa0` | **PTRADD** | `(unique, 0x1000188c, 8)` | `(unique, 0x10000acc, 8), (register, 0x4048, 8), (const, 0x6e, 8)` | Pointer arithmetic with element-size scaling |
| 2806 | `0x3d8aa0` | **PTRSUB** | `(unique, 0x10001894, 8)` | `(unique, 0x1000188c, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2807 | `0x3d8aa0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001894, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2808 | `0x3d8aa4` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(const, 0x0, 8), (const, 0x81ae58, 8)` | Pointer subtraction or struct field offset access |
| 2809 | `0x3d8aa4` | **PTRADD** | `(unique, 0x100018a4, 8)` | `(unique, 0x10000a8c, 8), (register, 0x4048, 8), (const, 0x6e, 8)` | Pointer arithmetic with element-size scaling |
| 2810 | `0x3d8aa4` | **PTRSUB** | `(unique, 0x100018ac, 8)` | `(unique, 0x100018a4, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 2811 | `0x3d8aa4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100018ac, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2812 | `0x3d8aa8` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2813 | `0x3d8aac` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2814 | `0x3d8ac4` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 2815 | `0x3d8ac4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2816 | `0x3d8ac4` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 2817 | `0x3d8ad0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x3d8ad0` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x3d8ad0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x23d00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x3d8ad0` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2821 | `0x3d8ad0` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x3d8ad0` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2823 | `0x3d8ad0` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x3d8ad0` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2825 | `0x3d8ad0` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x3d8ad0` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x3d8ad0` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x3d8ad0` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x3d8ad0` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x3d8ad0` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x3d8ad0` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x3d8ad0` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x3d8ad0` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x3d8ad0` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x3d8ad0` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x3d8ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x3d8ad0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x3d8ad0` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(unique, 0x34c00, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x3d8ad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 2840 | `0x3d8adc` | **LOAD** | `(unique, 0x10002a4c, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e5c, 8)` | Load value from memory address |
| 2841 | `0x3d8adc` | **PTRSUB** | `(unique, 0x10000e5c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2842 | `0x3d8adc` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10002a4c, 8)` | Type cast without changing bit representation |
| 2843 | `0x3d8ae4` | **LOAD** | `(unique, 0x10002a54, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2844 | `0x3d8ae4` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x10002a54, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2845 | `0x3d8af0` | **PTRSUB** | `(unique, 0x100018c4, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc68, 8)` | Pointer subtraction or struct field offset access |
| 2846 | `0x3d8af0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100018c4, 8), (register, 0x4018, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 2847 | `0x3d8af4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2848 | `0x3d8b08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2849 | `0x3d8b08` | **CBRANCH** | `` | `(ram, 0x3d8b18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2850 | `0x3d8b10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3d97d8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 2851 | `0x3d8b10` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x3d8b10` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x3d8b10` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x3d8b10` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x3d8b10` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x3d8b10` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x3d8b10` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x3d8b10` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x3d8b10` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x3d8b10` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x3d8b10` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x3d8b10` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x3d8b10` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x3d8b10` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x3d8b10` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x3d8b10` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x3d8b10` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x3d8b10` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x3d8b14` | **BRANCH** | `` | `(ram, 0x3d8b1c, 1)` | Unconditional jump to target address |
| 2870 | `0x3d8b18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3d99b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 2871 | `0x3d8b18` | **SUBPIECE** | `(register, 0x4018, 4)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2872 | `0x3d8b18` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2873 | `0x3d8b18` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x3d8b18` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x3d8b18` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x3d8b18` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x3d8b18` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x3d8b18` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x3d8b18` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x3d8b18` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x3d8b18` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x3d8b18` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x3d8b18` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x3d8b18` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x3d8b18` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x3d8b18` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x3d8b18` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x3d8b18` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x3d8b18` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x3d8b18` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x148c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x3d8b1c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2892 | `0x3d8b1c` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2893 | `0x3d8b1c` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2894 | `0x3d8b1c` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2895 | `0x3d8b1c` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2896 | `0x3d8b1c` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2897 | `0x3d8b1c` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2898 | `0x3d8b1c` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2899 | `0x3d8b1c` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2900 | `0x3d8b1c` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2901 | `0x3d8b1c` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2902 | `0x3d8b1c` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2903 | `0x3d8b1c` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2904 | `0x3d8b1c` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2905 | `0x3d8b1c` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2906 | `0x3d8b1c` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2907 | `0x3d8b1c` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2908 | `0x3d8b1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2909 | `0x3d8b1c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2910 | `0x3d8b24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 2911 | `0x3d8b30` | **INT_ZEXT** | `(unique, 0x10002a5c, 8)` | `(unique, 0x4d100, 4)` | Zero-extend integer to a larger bit-width |
| 2912 | `0x3d8b30` | **CAST** | `(register, 0x4020, 8)` | `(unique, 0x10002a5c, 8)` | Type cast without changing bit representation |
| 2913 | `0x3d8b34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3da2f4, 8), (register, 0x4000, 8), (unique, 0x10002a64, 8), (...` | Direct function call |
| 2914 | `0x3d8b34` | **INDIRECT** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x3d8b34` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x3d8b34` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x3d8b34` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x3d8b34` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x3d8b34` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x3d8b34` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x3d8b34` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x3d8b34` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x3d8b34` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x3d8b34` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x3d8b34` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x3d8b34` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x3d8b34` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x3d8b34` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x3d8b34` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x3d8b34` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x3d8b34` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x3d8b34` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x3d8b34` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x3d8b34` | **CAST** | `(unique, 0x10002a64, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2935 | `0x3d8b38` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2936 | `0x3d8b38` | **CBRANCH** | `` | `(ram, 0x3d96f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2937 | `0x3d8b4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2938 | `0x3d8b50` | **CBRANCH** | `` | `(ram, 0x3d9178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2939 | `0x3d8b50` | **COPY** | `(unique, 0x1000284f, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 2940 | `0x3d8b60` | **PTRSUB** | `(unique, 0x100018dc, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 2941 | `0x3d8b60` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100018dc, 8), (register, 0x4018, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 2942 | `0x3d8b68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2943 | `0x3d8b6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2944 | `0x3d8b6c` | **CBRANCH** | `` | `(ram, 0x3d8b88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2945 | `0x3d8b80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3d97d8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 2946 | `0x3d8b80` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x3d8b80` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x3d8b80` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x3d8b80` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x3d8b80` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x3d8b80` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x3d8b80` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x3d8b80` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x3d8b80` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x3d8b80` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x3d8b80` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x3d8b80` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x3d8b80` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x3d8b80` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x3d8b80` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x3d8b80` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x3d8b80` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x3d8b80` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x3d8b84` | **BRANCH** | `` | `(ram, 0x3d8b98, 1)` | Unconditional jump to target address |
| 2965 | `0x3d8b94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3d99b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 2966 | `0x3d8b94` | **SUBPIECE** | `(register, 0x4018, 4)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2967 | `0x3d8b94` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2968 | `0x3d8b94` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x3d8b94` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x3d8b94` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x3d8b94` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x3d8b94` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x3d8b94` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x3d8b94` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x3d8b94` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x3d8b94` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x3d8b94` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x3d8b94` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x3d8b94` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x3d8b94` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x3d8b94` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x3d8b94` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x3d8b94` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x3d8b94` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x3d8b94` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x145e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x3d8b98` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2987 | `0x3d8b98` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2988 | `0x3d8b98` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2989 | `0x3d8b98` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2990 | `0x3d8b98` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2991 | `0x3d8b98` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2992 | `0x3d8b98` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2993 | `0x3d8b98` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x3d8b98` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x3d8b98` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x3d8b98` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x3d8b98` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x3d8b98` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x3d8b98` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3000 | `0x3d8b98` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x3d8b98` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3002 | `0x3d8b98` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3003 | `0x3d8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3004 | `0x3d8b98` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3005 | `0x3d8ba8` | **PTRADD** | `(unique, 0x10002a6c, 8)` | `(register, 0x4050, 8), (const, 0x240, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3006 | `0x3d8ba8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002a6c, 8)` | Type cast without changing bit representation |
| 3007 | `0x3d8bb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3da2f4, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (uni...` | Direct function call |
| 3008 | `0x3d8bb4` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x3d8bb4` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x3d8bb4` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x3d8bb4` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x3d8bb4` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x3d8bb4` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x3d8bb4` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x3d8bb4` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x3d8bb4` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x3d8bb4` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x3d8bb4` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x3d8bb4` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x3d8bb4` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x3d8bb4` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x3d8bb4` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x3d8bb4` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x3d8bb4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x3d8bb4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x3d8bb8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3027 | `0x3d8bb8` | **CBRANCH** | `` | `(ram, 0x3d9724, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3028 | `0x3d8be4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3029 | `0x3d8be4` | **CBRANCH** | `` | `(ram, 0x3d8c94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3030 | `0x3d8bec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3031 | `0x3d8bec` | **PTRSUB** | `(unique, 0x10001cc6, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc68, 8)` | Pointer subtraction or struct field offset access |
| 3032 | `0x3d8bec` | **PTRADD** | `(unique, 0x1000206f, 8)` | `(unique, 0x10001cc6, 8), (register, 0x4018, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 3033 | `0x3d8bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000206f, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 3034 | `0x3d8bf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3035 | `0x3d8bf0` | **PTRSUB** | `(unique, 0x10001ce6, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 3036 | `0x3d8bf0` | **PTRADD** | `(unique, 0x1000207f, 8)` | `(unique, 0x10001ce6, 8), (register, 0x4018, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 3037 | `0x3d8bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000207f, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 3038 | `0x3d8bf8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3039 | `0x3d8bf8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 3040 | `0x3d8bf8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000280f, 4), (unique, 0x10002813, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x3d8bf8` | **COPY** | `(unique, 0x1000280f, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 3042 | `0x3d8bf8` | **COPY** | `(unique, 0x10002813, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 3043 | `0x3d8c00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002a74, 4)` | Signed integer less-than (<) |
| 3044 | `0x3d8c00` | **CBRANCH** | `` | `(ram, 0x3d8c94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3045 | `0x3d8c00` | **CAST** | `(unique, 0x10002a74, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 3046 | `0x3d8c08` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x3b200, 4), (const, 0x12, 4)` | Integer multiplication |
| 3047 | `0x3d8c0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10002a78, 4)` | Sign-extend integer to a larger bit-width |
| 3048 | `0x3d8c0c` | **CAST** | `(unique, 0x10002a78, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 3049 | `0x3d8c14` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10002a7c, 8), (const, 0x2, 8)` | Signed integer less-than (<) |
| 3050 | `0x3d8c14` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 3051 | `0x3d8c14` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 3052 | `0x3d8c14` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x10002847, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3053 | `0x3d8c14` | **COPY** | `(unique, 0x10002847, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 3054 | `0x3d8c14` | **CAST** | `(unique, 0x10002a7c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3055 | `0x3d8c18` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3c900, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 3056 | `0x3d8c1c` | **CBRANCH** | `` | `(ram, 0x3d8c28, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3057 | `0x3d8c20` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3058 | `0x3d8c24` | **BRANCH** | `` | `(ram, 0x3d8c64, 1)` | Unconditional jump to target address |
| 3059 | `0x3d8c28` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x3c900, 8), (const, 0x7ffffffffffffffe, 8)` | Bitwise AND |
| 3060 | `0x3d8c2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3061 | `0x3d8c2c` | **CBRANCH** | `` | `(ram, 0x3d8c64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3062 | `0x3d8c2c` | **COPY** | `(unique, 0x100028c7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 3063 | `0x3d8c2c` | **COPY** | `(unique, 0x100028d7, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 3064 | `0x3d8c38` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 3065 | `0x3d8c38` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 3066 | `0x3d8c38` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100028bf, 8), (unique, 0x100028c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3067 | `0x3d8c38` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100028cf, 8), (unique, 0x100028d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3068 | `0x3d8c38` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3069 | `0x3d8c38` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x3d8c38` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3071 | `0x3d8c38` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3072 | `0x3d8c38` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3073 | `0x3d8c38` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3074 | `0x3d8c38` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3075 | `0x3d8c38` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x3d8c38` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3077 | `0x3d8c38` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3078 | `0x3d8c38` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3079 | `0x3d8c38` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x3d8c38` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3081 | `0x3d8c38` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3082 | `0x3d8c38` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3083 | `0x3d8c38` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x3d8c38` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3085 | `0x3d8c38` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3086 | `0x3d8c3c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 3087 | `0x3d8c3c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 3088 | `0x3d8c3c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4060, 8), (const, 0x240, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3089 | `0x3d8c3c` | **PTRADD** | `(unique, 0x100000cd, 8)` | `(register, 0x4060, 8), (const, 0x241, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3090 | `0x3d8c40` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer subtraction |
| 3091 | `0x3d8c44` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 3092 | `0x3d8c44` | **FLOAT_ADD** | `(register, 0x5048, 8)` | `(register, 0x5008, 8), (register, 0x5028, 8)` | Floating-point addition |
| 3093 | `0x3d8c48` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 3094 | `0x3d8c48` | **FLOAT_SUB** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (register, 0x5028, 8)` | Floating-point subtraction |
| 3095 | `0x3d8c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8), (register, 0x5048, 8)` | Store value to memory address |
| 3096 | `0x3d8c4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5040, 8)` | Store value to memory address |
| 3097 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x171f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x171f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x171f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x171f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x171f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x171f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x171f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x171f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x171f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x171f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x171f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x171f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x171f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x171f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x171f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x171f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x3d8c4c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x3d8c4c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x171f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x3d8c4c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x3d8c4c` | **PTRADD** | `(unique, 0x100000e5, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3132 | `0x3d8c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8), (register, 0x5008, 8)` | Store value to memory address |
| 3133 | `0x3d8c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 3134 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x3d8c50` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x3d8c50` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x3d8c50` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x3d8c50` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4060, 8), (const, 0x240, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3169 | `0x3d8c50` | **PTRADD** | `(unique, 0x100000c5, 8)` | `(register, 0x4060, 8), (const, 0x241, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3170 | `0x3d8c54` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3171 | `0x3d8c58` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3172 | `0x3d8c58` | **CBRANCH** | `` | `(ram, 0x3d8c38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3173 | `0x3d8c58` | **COPY** | `(unique, 0x100028bf, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 3174 | `0x3d8c58` | **COPY** | `(unique, 0x100028cf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3175 | `0x3d8c5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c900, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 3176 | `0x3d8c60` | **CBRANCH** | `` | `(ram, 0x3d8c94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3177 | `0x3d8c64` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3178 | `0x3d8c64` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3179 | `0x3d8c64` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3180 | `0x3d8c64` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3181 | `0x3d8c64` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3182 | `0x3d8c64` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x3d8c64` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3184 | `0x3d8c64` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x3d8c64` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3186 | `0x3d8c64` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x3d8c64` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3188 | `0x3d8c64` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x3d8c64` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3190 | `0x3d8c64` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3191 | `0x3d8c64` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x3d8c64` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x3d8c64` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3194 | `0x3d8c64` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x3d8c68` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3196 | `0x3d8c6c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 3197 | `0x3d8c6c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3198 | `0x3d8c6c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3199 | `0x3d8c6c` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3200 | `0x3d8c6c` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3201 | `0x3d8c6c` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3202 | `0x3d8c6c` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3203 | `0x3d8c6c` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x3d8c6c` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3205 | `0x3d8c6c` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x3d8c6c` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3207 | `0x3d8c6c` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3208 | `0x3d8c6c` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3209 | `0x3d8c6c` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3210 | `0x3d8c6c` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3211 | `0x3d8c6c` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3212 | `0x3d8c6c` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3213 | `0x3d8c6c` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3214 | `0x3d8c6c` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3215 | `0x3d8c6c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3216 | `0x3d8c70` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3217 | `0x3d8c70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x240, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3218 | `0x3d8c74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 3219 | `0x3d8c7c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 3220 | `0x3d8c80` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 3221 | `0x3d8c84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5040, 8)` | Store value to memory address |
| 3222 | `0x3d8c84` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x3d8c84` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x3d8c84` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x3d8c84` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x3d8c84` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x3d8c84` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x3d8c84` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x3d8c84` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x3d8c84` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x3d8c84` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x3d8c84` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x3d8c84` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x3d8c84` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x3d8c84` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x3d8c84` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x3d8c84` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x3d8c84` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x3d8c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 3240 | `0x3d8c88` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x3d8c88` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x3d8c88` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x3d8c88` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x3d8c88` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x3d8c88` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x3d8c88` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x3d8c88` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x3d8c88` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x3d8c88` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x3d8c88` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x3d8c88` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x3d8c88` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x3d8c88` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x3d8c88` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x3d8c88` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x3d8c88` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x3d8c88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x240, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3258 | `0x3d8c8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3259 | `0x3d8c90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10002a84, 8), (unique, 0x10002a8c, 8)` | Signed integer less-than (<) |
| 3260 | `0x3d8c90` | **CBRANCH** | `` | `(ram, 0x3d8c6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3261 | `0x3d8c90` | **CAST** | `(unique, 0x10002a84, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3262 | `0x3d8c90` | **CAST** | `(unique, 0x10002a8c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3263 | `0x3d8c94` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3264 | `0x3d8c94` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3265 | `0x3d8c94` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3266 | `0x3d8c94` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3267 | `0x3d8c94` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3268 | `0x3d8c94` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3269 | `0x3d8c94` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3270 | `0x3d8c94` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3271 | `0x3d8c94` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3272 | `0x3d8c94` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3273 | `0x3d8c94` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3274 | `0x3d8c94` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3275 | `0x3d8c94` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3276 | `0x3d8c94` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3277 | `0x3d8c94` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3278 | `0x3d8c94` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3279 | `0x3d8c94` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3280 | `0x3d8c98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3281 | `0x3d8c98` | **CBRANCH** | `` | `(ram, 0x3d90ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3282 | `0x3d8ca8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3283 | `0x3d8ca8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3284 | `0x3d8ca8` | **PTRSUB** | `(unique, 0x10001d06, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 3285 | `0x3d8ca8` | **PTRSUB** | `(unique, 0x10001d26, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 3286 | `0x3d8ca8` | **PTRADD** | `(unique, 0x1000208f, 8)` | `(unique, 0x10001d06, 8), (register, 0x4018, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 3287 | `0x3d8ca8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000208f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3288 | `0x3d8ca8` | **PTRADD** | `(unique, 0x1000209f, 8)` | `(unique, 0x10001d26, 8), (register, 0x4018, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 3289 | `0x3d8ca8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000209f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3290 | `0x3d8cac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3291 | `0x3d8cb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3292 | `0x3d8cb4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x47c00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 3293 | `0x3d8cb8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24900, 4), (unique, 0x48f00, 4)` | Integer addition |
| 3294 | `0x3d8cc0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10002a94, 4)` | Sign-extend integer to a larger bit-width |
| 3295 | `0x3d8cc0` | **CAST** | `(unique, 0x10002a94, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 3296 | `0x3d8cc8` | **PTRSUB** | `(unique, 0x10000b34, 8)` | `(const, 0x0, 8), (const, 0x922bf8, 8)` | Pointer subtraction or struct field offset access |
| 3297 | `0x3d8cd0` | **INT_MULT** | `(unique, 0x10000f04, 8)` | `(stack, 0xfffffffffffffbd0, 8), (const, 0x2, 8)` | Integer multiplication |
| 3298 | `0x3d8cd0` | **INT_MULT** | `(unique, 0x10000f0c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 3299 | `0x3d8cd0` | **INT_ADD** | `(unique, 0x10000f14, 8)` | `(unique, 0x10000f0c, 8), (unique, 0x10000f04, 8)` | Integer addition |
| 3300 | `0x3d8cd0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000b34, 8), (unique, 0x10000f14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3301 | `0x3d8cd4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3302 | `0x3d8cd4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3303 | `0x3d8cd4` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3304 | `0x3d8cd8` | **CBRANCH** | `` | `(ram, 0x3d8f08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3305 | `0x3d8ce0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 3306 | `0x3d8ce0` | **PTRSUB** | `(unique, 0x10001d46, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 3307 | `0x3d8ce0` | **PTRADD** | `(unique, 0x100020af, 8)` | `(unique, 0x10001d46, 8), (register, 0x4018, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 3308 | `0x3d8ce0` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x100020af, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3309 | `0x3d8ce4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3310 | `0x3d8ce8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3311 | `0x3d8cec` | **COPY** | `(unique, 0x10002949, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3312 | `0x3d8cf0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3313 | `0x3d8cf0` | **MULTIEQUAL** | `(unique, 0x100007de, 1)` | `(unique, 0x10002949, 1), (unique, 0x1000294a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3314 | `0x3d8cf0` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3315 | `0x3d8cf0` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3316 | `0x3d8cf0` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3317 | `0x3d8cf0` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3318 | `0x3d8cf0` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3319 | `0x3d8cf0` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3320 | `0x3d8cf0` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3321 | `0x3d8cf0` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3322 | `0x3d8cf0` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3323 | `0x3d8cf0` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3324 | `0x3d8cf0` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x3d8cf0` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x3d8cf0` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x3d8cf0` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x3d8cf0` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x3d8cf0` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x3d8cf0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x3d8cf8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3332 | `0x3d8cf8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3333 | `0x3d8cf8` | **PTRSUB** | `(unique, 0x10001d66, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 3334 | `0x3d8cf8` | **PTRADD** | `(unique, 0x100020bf, 8)` | `(unique, 0x10001d66, 8), (register, 0x4018, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 3335 | `0x3d8cf8` | **PTRSUB** | `(unique, 0x100020c7, 8)` | `(unique, 0x100020bf, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3336 | `0x3d8cf8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100020c7, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3337 | `0x3d8d00` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4cd00, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 3338 | `0x3d8d00` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 3339 | `0x3d8d00` | **MULTIEQUAL** | `(unique, 0x100007db, 1)` | `(unique, 0x10002947, 1), (unique, 0x10002948, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x3d8d00` | **COPY** | `(unique, 0x100007e1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3341 | `0x3d8d00` | **COPY** | `(unique, 0x10002947, 1)` | `(unique, 0x100007e1, 1)` | Direct copy/assignment of a value |
| 3342 | `0x3d8d00` | **COPY** | `(unique, 0x10002948, 1)` | `(unique, 0x100007de, 1)` | Direct copy/assignment of a value |
| 3343 | `0x3d8d08` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 3344 | `0x3d8d08` | **CBRANCH** | `` | `(ram, 0x3d8d94, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3345 | `0x3d8d08` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3346 | `0x3d8d08` | **COPY** | `(unique, 0x100028ef, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 3347 | `0x3d8d0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 3348 | `0x3d8d0c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100028ef, 8), (unique, 0x100028f7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x3d8d0c` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x3d8d0c` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x3d8d0c` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x3d8d0c` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x3d8d0c` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x3d8d0c` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x3d8d0c` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x3d8d0c` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3357 | `0x3d8d0c` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3358 | `0x3d8d0c` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3359 | `0x3d8d0c` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3360 | `0x3d8d0c` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x3d8d0c` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3362 | `0x3d8d0c` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x3d8d0c` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3364 | `0x3d8d0c` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3365 | `0x3d8d0c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3366 | `0x3d8d10` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3367 | `0x3d8d10` | **INT_MULT** | `(unique, 0x100007d7, 4)` | `(register, 0x4068, 4), (const, 0x3, 4)` | Integer multiplication |
| 3368 | `0x3d8d14` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100007d7, 4), (register, 0x4050, 4)` | Integer addition |
| 3369 | `0x3d8d18` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 3370 | `0x3d8d1c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 3371 | `0x3d8d20` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3372 | `0x3d8d20` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3373 | `0x3d8d20` | **PTRSUB** | `(unique, 0x1000196c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 3374 | `0x3d8d20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000196c, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3375 | `0x3d8d24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 3376 | `0x3d8d28` | **CBRANCH** | `` | `(ram, 0x3d8d88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3377 | `0x3d8d34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3378 | `0x3d8d34` | **PTRSUB** | `(unique, 0x10000abc, 8)` | `(const, 0x0, 8), (const, 0x81ae58, 8)` | Pointer subtraction or struct field offset access |
| 3379 | `0x3d8d34` | **PTRADD** | `(unique, 0x1000197c, 8)` | `(unique, 0x10000abc, 8), (register, 0x4048, 8), (const, 0x6e, 8)` | Pointer arithmetic with element-size scaling |
| 3380 | `0x3d8d34` | **PTRSUB** | `(unique, 0x10001984, 8)` | `(unique, 0x1000197c, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3381 | `0x3d8d34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001984, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3382 | `0x3d8d38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3383 | `0x3d8d38` | **CBRANCH** | `` | `(ram, 0x3d8d88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3384 | `0x3d8d38` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3385 | `0x3d8d44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3386 | `0x3d8d44` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(const, 0x0, 8), (const, 0x81ae58, 8)` | Pointer subtraction or struct field offset access |
| 3387 | `0x3d8d44` | **PTRADD** | `(unique, 0x10001994, 8)` | `(unique, 0x10000a9c, 8), (register, 0x4048, 8), (const, 0x6e, 8)` | Pointer arithmetic with element-size scaling |
| 3388 | `0x3d8d44` | **PTRSUB** | `(unique, 0x1000199c, 8)` | `(unique, 0x10001994, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 3389 | `0x3d8d44` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000199c, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3390 | `0x3d8d48` | **INT_MULT** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Integer multiplication |
| 3391 | `0x3d8d4c` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x48400, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3392 | `0x3d8d4c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10002ad0, 8)` | Load value from memory address |
| 3393 | `0x3d8d4c` | **CAST** | `(unique, 0x10002ad0, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 3394 | `0x3d8d50` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x48700, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3395 | `0x3d8d50` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10002ad8, 8)` | Load value from memory address |
| 3396 | `0x3d8d50` | **CAST** | `(unique, 0x10002ad8, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 3397 | `0x3d8d54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4080, 4)` | Integer addition |
| 3398 | `0x3d8d54` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 3399 | `0x3d8d5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 3400 | `0x3d8d60` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 3401 | `0x3d8d60` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3402 | `0x3d8d64` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 3403 | `0x3d8d64` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x22800, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3404 | `0x3d8d64` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3405 | `0x3d8d64` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3406 | `0x3d8d64` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3407 | `0x3d8d64` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3408 | `0x3d8d64` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3409 | `0x3d8d64` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3410 | `0x3d8d64` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3411 | `0x3d8d64` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3412 | `0x3d8d64` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3413 | `0x3d8d64` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3414 | `0x3d8d64` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3415 | `0x3d8d64` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3416 | `0x3d8d64` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3417 | `0x3d8d64` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3418 | `0x3d8d64` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3419 | `0x3d8d64` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3420 | `0x3d8d64` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3421 | `0x3d8d64` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3422 | `0x3d8d68` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3423 | `0x3d8d70` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 3424 | `0x3d8d74` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5020, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 3425 | `0x3d8d78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5060, 8)` | Store value to memory address |
| 3426 | `0x3d8d78` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x3d8d78` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x3d8d78` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x3d8d78` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x3d8d78` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x3d8d78` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x3d8d78` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x3d8d78` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x3d8d78` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x3d8d78` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x3d8d78` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x3d8d78` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x3d8d78` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x3d8d78` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x3d8d78` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x3d8d78` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x3d8d78` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x3d8d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5040, 8)` | Store value to memory address |
| 3444 | `0x3d8d7c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x3d8d7c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x3d8d7c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x3d8d7c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x3d8d7c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x3d8d7c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x3d8d7c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x3d8d7c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x3d8d7c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x3d8d7c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x3d8d7c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x3d8d7c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x3d8d7c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x3d8d7c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x3d8d7c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x3d8d7c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x3d8d7c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x3d8d7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x240, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3462 | `0x3d8d80` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3463 | `0x3d8d84` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 3464 | `0x3d8d84` | **CBRANCH** | `` | `(ram, 0x3d8d64, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3465 | `0x3d8d88` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3466 | `0x3d8d88` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x3d8d88` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x3d8d88` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x3d8d88` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x3d8d88` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3471 | `0x3d8d88` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x3d8d88` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3473 | `0x3d8d88` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3474 | `0x3d8d88` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3475 | `0x3d8d88` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3476 | `0x3d8d88` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3477 | `0x3d8d88` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3478 | `0x3d8d88` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x3d8d88` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x3d8d88` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3481 | `0x3d8d88` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3482 | `0x3d8d8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 3483 | `0x3d8d90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4068, 8), (const, 0xb, 8)` | Signed integer less-than (<) |
| 3484 | `0x3d8d90` | **CBRANCH** | `` | `(ram, 0x3d8d0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3485 | `0x3d8d90` | **COPY** | `(unique, 0x100028f7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3486 | `0x3d8d94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 3487 | `0x3d8d94` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3488 | `0x3d8d94` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3489 | `0x3d8d94` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x3d8d94` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3491 | `0x3d8d94` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3492 | `0x3d8d94` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3493 | `0x3d8d94` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3494 | `0x3d8d94` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3495 | `0x3d8d94` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3496 | `0x3d8d94` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3497 | `0x3d8d94` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3498 | `0x3d8d94` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3499 | `0x3d8d94` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3500 | `0x3d8d94` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3501 | `0x3d8d94` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3502 | `0x3d8d94` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3503 | `0x3d8d94` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3504 | `0x3d8d98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x21, 4)` | Integer addition |
| 3505 | `0x3d8d9c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 3506 | `0x3d8da0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 3507 | `0x3d8da4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3508 | `0x3d8da4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3509 | `0x3d8da4` | **PTRSUB** | `(unique, 0x100019b4, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 3510 | `0x3d8da4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100019b4, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3511 | `0x3d8da8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 3512 | `0x3d8dac` | **CBRANCH** | `` | `(ram, 0x3d8df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3513 | `0x3d8db0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10002ae0, 8)` | Load value from memory address |
| 3514 | `0x3d8db0` | **CAST** | `(unique, 0x10002ae0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3515 | `0x3d8db4` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer multiplication |
| 3516 | `0x3d8db8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 3517 | `0x3d8dbc` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x48400, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3518 | `0x3d8dbc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10002ae8, 8)` | Load value from memory address |
| 3519 | `0x3d8dbc` | **CAST** | `(unique, 0x10002ae8, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 3520 | `0x3d8dc0` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3521 | `0x3d8dc0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10002af0, 8)` | Load value from memory address |
| 3522 | `0x3d8dc0` | **CAST** | `(unique, 0x10002af0, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 3523 | `0x3d8dc4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4070, 4)` | Integer addition |
| 3524 | `0x3d8dc4` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 3525 | `0x3d8dcc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 3526 | `0x3d8dcc` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3527 | `0x3d8dd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 3528 | `0x3d8dd0` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3529 | `0x3d8dd4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 3530 | `0x3d8dd4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x22800, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3531 | `0x3d8dd4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3532 | `0x3d8dd4` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3533 | `0x3d8dd4` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3534 | `0x3d8dd4` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3535 | `0x3d8dd4` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3536 | `0x3d8dd4` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3537 | `0x3d8dd4` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3538 | `0x3d8dd4` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3539 | `0x3d8dd4` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3540 | `0x3d8dd4` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3541 | `0x3d8dd4` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3542 | `0x3d8dd4` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3543 | `0x3d8dd4` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3544 | `0x3d8dd4` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3545 | `0x3d8dd4` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3546 | `0x3d8dd4` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3547 | `0x3d8dd4` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3548 | `0x3d8dd4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3549 | `0x3d8dd8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3550 | `0x3d8de0` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 3551 | `0x3d8de4` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5020, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 3552 | `0x3d8de8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5060, 8)` | Store value to memory address |
| 3553 | `0x3d8de8` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x3d8de8` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x3d8de8` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x3d8de8` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x3d8de8` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x3d8de8` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x3d8de8` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x3d8de8` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x3d8de8` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x3d8de8` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x3d8de8` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x3d8de8` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x3d8de8` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x3d8de8` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x3d8de8` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x3d8de8` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x3d8de8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x3d8dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5040, 8)` | Store value to memory address |
| 3571 | `0x3d8dec` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x3d8dec` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x3d8dec` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x3d8dec` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x3d8dec` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x3d8dec` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x3d8dec` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x3d8dec` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x3d8dec` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x3d8dec` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x3d8dec` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x3d8dec` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x3d8dec` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x3d8dec` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x3d8dec` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x3d8dec` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x3d8dec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x3d8dec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4068, 8), (const, 0x240, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3589 | `0x3d8df0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3590 | `0x3d8df4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 3591 | `0x3d8df4` | **CBRANCH** | `` | `(ram, 0x3d8dd4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3592 | `0x3d8df8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 3593 | `0x3d8df8` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3594 | `0x3d8df8` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3595 | `0x3d8df8` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3596 | `0x3d8df8` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3597 | `0x3d8df8` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3598 | `0x3d8df8` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3599 | `0x3d8df8` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3600 | `0x3d8df8` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3601 | `0x3d8df8` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3602 | `0x3d8df8` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3603 | `0x3d8df8` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3604 | `0x3d8df8` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3605 | `0x3d8df8` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3606 | `0x3d8df8` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3607 | `0x3d8df8` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3608 | `0x3d8df8` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3609 | `0x3d8df8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3610 | `0x3d8dfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer inequality comparison (!=) |
| 3611 | `0x3d8e00` | **CBRANCH** | `` | `(ram, 0x3d8cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3612 | `0x3d8e00` | **COPY** | `(unique, 0x1000294a, 1)` | `(unique, 0x100007db, 1)` | Direct copy/assignment of a value |
| 3613 | `0x3d8e04` | **CBRANCH** | `` | `(ram, 0x3d90ac, 1), (unique, 0x100007db, 1)` | Conditional branch based on boolean condition |
| 3614 | `0x3d8e0c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3615 | `0x3d8e0c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3616 | `0x3d8e0c` | **PTRSUB** | `(unique, 0x10001d9e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 3617 | `0x3d8e0c` | **PTRADD** | `(unique, 0x100020d7, 8)` | `(unique, 0x10001d9e, 8), (register, 0x4018, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 3618 | `0x3d8e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100020d7, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3619 | `0x3d8e14` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 3620 | `0x3d8e14` | **CBRANCH** | `` | `(ram, 0x3d90ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3621 | `0x3d8e18` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(const, 0x0, 8), (const, 0x81ae58, 8)` | Pointer subtraction or struct field offset access |
| 3622 | `0x3d8e1c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3623 | `0x3d8e1c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 3624 | `0x3d8e1c` | **PTRADD** | `(unique, 0x10000fbc, 8)` | `(unique, 0x10000a3c, 8), (register, 0x4048, 8), (const, 0x6e, 8)` | Pointer arithmetic with element-size scaling |
| 3625 | `0x3d8e1c` | **PTRSUB** | `(unique, 0x10000fc4, 8)` | `(unique, 0x10000fbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3626 | `0x3d8e1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000fc4, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3627 | `0x3d8e1c` | **COPY** | `(unique, 0x1000288f, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 3628 | `0x3d8e24` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000288f, 8), (unique, 0x10002897, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3629 | `0x3d8e24` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3630 | `0x3d8e24` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3631 | `0x3d8e24` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3632 | `0x3d8e24` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3633 | `0x3d8e24` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x3d8e24` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x3d8e24` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x3d8e24` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x3d8e24` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x3d8e24` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x3d8e24` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x3d8e24` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x3d8e24` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x3d8e24` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x3d8e24` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x3d8e24` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x3d8e24` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x3d8e24` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x3d8e2c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3648 | `0x3d8e2c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3649 | `0x3d8e2c` | **PTRSUB** | `(unique, 0x100019e4, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 3650 | `0x3d8e2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100019e4, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3651 | `0x3d8e34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3652 | `0x3d8e34` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3653 | `0x3d8e34` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3654 | `0x3d8e34` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(const, 0x0, 8), (const, 0x81ae58, 8)` | Pointer subtraction or struct field offset access |
| 3655 | `0x3d8e34` | **PTRADD** | `(unique, 0x100019f4, 8)` | `(unique, 0x10000a6c, 8), (register, 0x4048, 8), (const, 0x6e, 8)` | Pointer arithmetic with element-size scaling |
| 3656 | `0x3d8e34` | **PTRSUB** | `(unique, 0x100019fc, 8)` | `(unique, 0x100019f4, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 3657 | `0x3d8e34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100019fc, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3658 | `0x3d8e38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 3659 | `0x3d8e3c` | **CBRANCH** | `` | `(ram, 0x3d8e48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3660 | `0x3d8e3c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3661 | `0x3d8e40` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Integer addition |
| 3662 | `0x3d8e40` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 3663 | `0x3d8e40` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3664 | `0x3d8e44` | **BRANCH** | `` | `(ram, 0x3d8ef8, 1)` | Unconditional jump to target address |
| 3665 | `0x3d8e48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3666 | `0x3d8e48` | **CBRANCH** | `` | `(ram, 0x3d8ef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3667 | `0x3d8e48` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3668 | `0x3d8e4c` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer multiplication |
| 3669 | `0x3d8e50` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x48400, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3670 | `0x3d8e50` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10002b00, 8)` | Load value from memory address |
| 3671 | `0x3d8e50` | **CAST** | `(unique, 0x10002b00, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 3672 | `0x3d8e54` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3673 | `0x3d8e54` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10002b08, 8)` | Load value from memory address |
| 3674 | `0x3d8e54` | **CAST** | `(unique, 0x10002b08, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 3675 | `0x3d8e58` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer subtraction |
| 3676 | `0x3d8e58` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 3677 | `0x3d8e5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 3678 | `0x3d8e60` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 3679 | `0x3d8e64` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 3680 | `0x3d8e68` | **CBRANCH** | `` | `(ram, 0x3d8ebc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3681 | `0x3d8e68` | **COPY** | `(unique, 0x100028ff, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3682 | `0x3d8e6c` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Bitwise AND |
| 3683 | `0x3d8e70` | **INT_SUB** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer subtraction |
| 3684 | `0x3d8e74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3685 | `0x3d8e74` | **CBRANCH** | `` | `(ram, 0x3d8ebc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3686 | `0x3d8e7c` | **INT_AND** | `(unique, 0x100008f7, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3687 | `0x3d8e80` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8)` | Integer addition |
| 3688 | `0x3d8e84` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4060, 4), (register, 0x4068, 4)` | Integer subtraction |
| 3689 | `0x3d8e84` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3690 | `0x3d8e90` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3691 | `0x3d8e94` | **LOAD** | `(register, 0x5088, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 3692 | `0x3d8e94` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 3693 | `0x3d8e94` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3694 | `0x3d8e94` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3695 | `0x3d8e94` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3696 | `0x3d8e94` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3697 | `0x3d8e94` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3698 | `0x3d8e94` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3699 | `0x3d8e94` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3700 | `0x3d8e94` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3701 | `0x3d8e94` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3702 | `0x3d8e94` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3703 | `0x3d8e94` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3704 | `0x3d8e94` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3705 | `0x3d8e94` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3706 | `0x3d8e94` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3707 | `0x3d8e94` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3708 | `0x3d8e94` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3709 | `0x3d8e94` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3710 | `0x3d8e94` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3711 | `0x3d8e94` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3712 | `0x3d8e94` | **PTRADD** | `(unique, 0x100000f5, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3713 | `0x3d8e98` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 3714 | `0x3d8e9c` | **FLOAT_MULT** | `(register, 0x50a0, 8)` | `(register, 0x5000, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 3715 | `0x3d8e9c` | **FLOAT_MULT** | `(register, 0x50a8, 8)` | `(register, 0x5000, 8), (register, 0x5088, 8)` | Floating-point multiplication |
| 3716 | `0x3d8ea0` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5020, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 3717 | `0x3d8ea0` | **FLOAT_MULT** | `(register, 0x5088, 8)` | `(register, 0x5020, 8), (register, 0x5088, 8)` | Floating-point multiplication |
| 3718 | `0x3d8ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000115, 8), (register, 0x50a8, 8)` | Store value to memory address |
| 3719 | `0x3d8ea4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x50a0, 8)` | Store value to memory address |
| 3720 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x3d8ea4` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x3d8ea4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x3d8ea4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x3d8ea4` | **PTRADD** | `(unique, 0x10000115, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3755 | `0x3d8ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000105, 8), (register, 0x5088, 8)` | Store value to memory address |
| 3756 | `0x3d8ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5080, 8)` | Store value to memory address |
| 3757 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x172b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x172b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x172b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x172b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x172b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x172b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x172b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x172b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x172b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x172b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x172b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x172b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x172b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x172b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x172b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x172b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x3d8ea8` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x3d8ea8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x172b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x3d8ea8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x3d8ea8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4070, 8), (const, 0x240, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3792 | `0x3d8ea8` | **PTRADD** | `(unique, 0x10000105, 8)` | `(register, 0x4070, 8), (const, 0x241, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3793 | `0x3d8eac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3794 | `0x3d8eb0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3795 | `0x3d8eb0` | **CBRANCH** | `` | `(ram, 0x3d8e94, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3796 | `0x3d8eb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100008f7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3797 | `0x3d8eb8` | **CBRANCH** | `` | `(ram, 0x3d8ef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3798 | `0x3d8ebc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100028ff, 8), (unique, 0x100028ff, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3799 | `0x3d8ebc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3800 | `0x3d8ebc` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3801 | `0x3d8ebc` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3802 | `0x3d8ebc` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3803 | `0x3d8ebc` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3804 | `0x3d8ebc` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3805 | `0x3d8ebc` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3806 | `0x3d8ebc` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3807 | `0x3d8ebc` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3808 | `0x3d8ebc` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3809 | `0x3d8ebc` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3810 | `0x3d8ebc` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3811 | `0x3d8ebc` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3812 | `0x3d8ebc` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3813 | `0x3d8ebc` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3814 | `0x3d8ebc` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3815 | `0x3d8ebc` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3816 | `0x3d8ebc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3817 | `0x3d8ec0` | **INT_2COMP** | `(register, 0x4058, 8)` | `(register, 0x4070, 8)` | Two's complement negation (unary minus) |
| 3818 | `0x3d8ec4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 3819 | `0x3d8ec8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3820 | `0x3d8ecc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 3821 | `0x3d8ecc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3822 | `0x3d8ecc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3823 | `0x3d8ecc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3824 | `0x3d8ecc` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3825 | `0x3d8ecc` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3826 | `0x3d8ecc` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3827 | `0x3d8ecc` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3828 | `0x3d8ecc` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3829 | `0x3d8ecc` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3830 | `0x3d8ecc` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3831 | `0x3d8ecc` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3832 | `0x3d8ecc` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3833 | `0x3d8ecc` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3834 | `0x3d8ecc` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3835 | `0x3d8ecc` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3836 | `0x3d8ecc` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3837 | `0x3d8ecc` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3838 | `0x3d8ecc` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3839 | `0x3d8ecc` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3840 | `0x3d8ecc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3841 | `0x3d8ed0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3842 | `0x3d8ed4` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3843 | `0x3d8edc` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 3844 | `0x3d8ee0` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5020, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 3845 | `0x3d8ee4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5060, 8)` | Store value to memory address |
| 3846 | `0x3d8ee4` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x3d8ee4` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x3d8ee4` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x3d8ee4` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x3d8ee4` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x3d8ee4` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x3d8ee4` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x3d8ee4` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x3d8ee4` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x3d8ee4` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x3d8ee4` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x3d8ee4` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x3d8ee4` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x3d8ee4` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x3d8ee4` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x3d8ee4` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x3d8ee4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x3d8ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5040, 8)` | Store value to memory address |
| 3864 | `0x3d8ee8` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x3d8ee8` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x3d8ee8` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x3d8ee8` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x3d8ee8` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x3d8ee8` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x3d8ee8` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x3d8ee8` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x3d8ee8` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x3d8ee8` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x3d8ee8` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x3d8ee8` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x3d8ee8` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x3d8ee8` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x3d8ee8` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x3d8ee8` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x3d8ee8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x3d8ee8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4068, 8), (const, 0x240, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3882 | `0x3d8eec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3883 | `0x3d8ef0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 3884 | `0x3d8ef0` | **CBRANCH** | `` | `(ram, 0x3d8ecc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3885 | `0x3d8ef4` | **INT_2COMP** | `(register, 0x4058, 8)` | `(register, 0x4058, 8)` | Two's complement negation (unary minus) |
| 3886 | `0x3d8ef8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (unique, 0x24100, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 3887 | `0x3d8ef8` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3888 | `0x3d8ef8` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3889 | `0x3d8ef8` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3890 | `0x3d8ef8` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3891 | `0x3d8ef8` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3892 | `0x3d8ef8` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3893 | `0x3d8ef8` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3894 | `0x3d8ef8` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3895 | `0x3d8ef8` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3896 | `0x3d8ef8` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3897 | `0x3d8ef8` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3898 | `0x3d8ef8` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3899 | `0x3d8ef8` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3900 | `0x3d8ef8` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3901 | `0x3d8ef8` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3902 | `0x3d8ef8` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3903 | `0x3d8ef8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3904 | `0x3d8efc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 3905 | `0x3d8f00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (const, 0x7, 8)` | Signed integer less-than (<) |
| 3906 | `0x3d8f00` | **CBRANCH** | `` | `(ram, 0x3d8e24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3907 | `0x3d8f00` | **COPY** | `(unique, 0x10002897, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3908 | `0x3d8f0c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3909 | `0x3d8f0c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3910 | `0x3d8f0c` | **PTRSUB** | `(unique, 0x10001dce, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 3911 | `0x3d8f0c` | **PTRADD** | `(unique, 0x100020e7, 8)` | `(unique, 0x10001dce, 8), (register, 0x4018, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 3912 | `0x3d8f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100020e7, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3913 | `0x3d8f14` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x16, 4)` | Signed integer less-than (<) |
| 3914 | `0x3d8f14` | **CBRANCH** | `` | `(ram, 0x3d90ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3915 | `0x3d8f18` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(const, 0x0, 8), (const, 0x81ae58, 8)` | Pointer subtraction or struct field offset access |
| 3916 | `0x3d8f1c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3917 | `0x3d8f1c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 3918 | `0x3d8f1c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 3919 | `0x3d8f1c` | **PTRADD** | `(unique, 0x1000103c, 8)` | `(unique, 0x10000a44, 8), (register, 0x4048, 8), (const, 0x6e, 8)` | Pointer arithmetic with element-size scaling |
| 3920 | `0x3d8f1c` | **PTRSUB** | `(unique, 0x10001044, 8)` | `(unique, 0x1000103c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3921 | `0x3d8f1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001044, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3922 | `0x3d8f20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0x15, 4)` | Integer inequality comparison (!=) |
| 3923 | `0x3d8f24` | **CBRANCH** | `` | `(ram, 0x3d9008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3924 | `0x3d8f24` | **COPY** | `(unique, 0x100028af, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 3925 | `0x3d8f28` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100028af, 8), (unique, 0x100028b7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3926 | `0x3d8f28` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3927 | `0x3d8f28` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3928 | `0x3d8f28` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3929 | `0x3d8f28` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3930 | `0x3d8f28` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3931 | `0x3d8f28` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3932 | `0x3d8f28` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3933 | `0x3d8f28` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3934 | `0x3d8f28` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3935 | `0x3d8f28` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3936 | `0x3d8f28` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3937 | `0x3d8f28` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3938 | `0x3d8f28` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3939 | `0x3d8f28` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3940 | `0x3d8f28` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3941 | `0x3d8f28` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3942 | `0x3d8f28` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3943 | `0x3d8f28` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3944 | `0x3d8f30` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3945 | `0x3d8f30` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3946 | `0x3d8f30` | **PTRSUB** | `(unique, 0x10001a2c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 3947 | `0x3d8f30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001a2c, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3948 | `0x3d8f38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3949 | `0x3d8f38` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3950 | `0x3d8f38` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3951 | `0x3d8f38` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(const, 0x0, 8), (const, 0x81ae58, 8)` | Pointer subtraction or struct field offset access |
| 3952 | `0x3d8f38` | **PTRADD** | `(unique, 0x10001a3c, 8)` | `(unique, 0x10000a7c, 8), (register, 0x4048, 8), (const, 0x6e, 8)` | Pointer arithmetic with element-size scaling |
| 3953 | `0x3d8f38` | **PTRSUB** | `(unique, 0x10001a44, 8)` | `(unique, 0x10001a3c, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 3954 | `0x3d8f38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a44, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3955 | `0x3d8f3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 3956 | `0x3d8f40` | **CBRANCH** | `` | `(ram, 0x3d8f4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3957 | `0x3d8f40` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3958 | `0x3d8f44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Integer addition |
| 3959 | `0x3d8f44` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 3960 | `0x3d8f44` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3961 | `0x3d8f48` | **BRANCH** | `` | `(ram, 0x3d8ffc, 1)` | Unconditional jump to target address |
| 3962 | `0x3d8f4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3963 | `0x3d8f4c` | **CBRANCH** | `` | `(ram, 0x3d8ffc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3964 | `0x3d8f4c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3965 | `0x3d8f50` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer multiplication |
| 3966 | `0x3d8f54` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x48400, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3967 | `0x3d8f54` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10002aa0, 8)` | Load value from memory address |
| 3968 | `0x3d8f54` | **CAST** | `(unique, 0x10002aa0, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 3969 | `0x3d8f58` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3970 | `0x3d8f58` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10002aa8, 8)` | Load value from memory address |
| 3971 | `0x3d8f58` | **CAST** | `(unique, 0x10002aa8, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 3972 | `0x3d8f5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer subtraction |
| 3973 | `0x3d8f5c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 3974 | `0x3d8f60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 3975 | `0x3d8f64` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 3976 | `0x3d8f68` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 3977 | `0x3d8f6c` | **CBRANCH** | `` | `(ram, 0x3d8fc0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3978 | `0x3d8f6c` | **COPY** | `(unique, 0x1000290f, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3979 | `0x3d8f70` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Bitwise AND |
| 3980 | `0x3d8f74` | **INT_SUB** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer subtraction |
| 3981 | `0x3d8f78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3982 | `0x3d8f78` | **CBRANCH** | `` | `(ram, 0x3d8fc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3983 | `0x3d8f80` | **INT_AND** | `(unique, 0x10000908, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3984 | `0x3d8f84` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8)` | Integer addition |
| 3985 | `0x3d8f88` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4060, 4), (register, 0x4068, 4)` | Integer subtraction |
| 3986 | `0x3d8f88` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3987 | `0x3d8f94` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3988 | `0x3d8f98` | **LOAD** | `(register, 0x5088, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 3989 | `0x3d8f98` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 3990 | `0x3d8f98` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3991 | `0x3d8f98` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3992 | `0x3d8f98` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3993 | `0x3d8f98` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3994 | `0x3d8f98` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3995 | `0x3d8f98` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3996 | `0x3d8f98` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3997 | `0x3d8f98` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3998 | `0x3d8f98` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3999 | `0x3d8f98` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4000 | `0x3d8f98` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4001 | `0x3d8f98` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4002 | `0x3d8f98` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4003 | `0x3d8f98` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4004 | `0x3d8f98` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4005 | `0x3d8f98` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4006 | `0x3d8f98` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4007 | `0x3d8f98` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4008 | `0x3d8f98` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4009 | `0x3d8f98` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4010 | `0x3d8f9c` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 4011 | `0x3d8fa0` | **FLOAT_MULT** | `(register, 0x50a0, 8)` | `(register, 0x5000, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 4012 | `0x3d8fa0` | **FLOAT_MULT** | `(register, 0x50a8, 8)` | `(register, 0x5000, 8), (register, 0x5088, 8)` | Floating-point multiplication |
| 4013 | `0x3d8fa4` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5020, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 4014 | `0x3d8fa4` | **FLOAT_MULT** | `(register, 0x5088, 8)` | `(register, 0x5020, 8), (register, 0x5088, 8)` | Floating-point multiplication |
| 4015 | `0x3d8fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8), (register, 0x50a8, 8)` | Store value to memory address |
| 4016 | `0x3d8fa8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x50a0, 8)` | Store value to memory address |
| 4017 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x3d8fa8` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x3d8fa8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x3d8fa8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x3d8fa8` | **PTRADD** | `(unique, 0x1000011d, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4052 | `0x3d8fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8), (register, 0x5088, 8)` | Store value to memory address |
| 4053 | `0x3d8fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5080, 8)` | Store value to memory address |
| 4054 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x172e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x172f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x172e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x172f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x172e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x172f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x172e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x172f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x172e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x172f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x172e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x172f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x172e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x172f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x172e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x172f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x172e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x172f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x172e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x172f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x172e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x172f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x172e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x172f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x172e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x172f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x172e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x172f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x172e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x172f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x172e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x3d8fac` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x172f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x3d8fac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x172e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x3d8fac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x172f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x3d8fac` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4070, 8), (const, 0x240, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4089 | `0x3d8fac` | **PTRADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4070, 8), (const, 0x241, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4090 | `0x3d8fb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4091 | `0x3d8fb4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4092 | `0x3d8fb4` | **CBRANCH** | `` | `(ram, 0x3d8f98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4093 | `0x3d8fbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000908, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4094 | `0x3d8fbc` | **CBRANCH** | `` | `(ram, 0x3d8ffc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4095 | `0x3d8fc0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000290f, 8), (unique, 0x1000290f, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4096 | `0x3d8fc0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4097 | `0x3d8fc0` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4098 | `0x3d8fc0` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4099 | `0x3d8fc0` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4100 | `0x3d8fc0` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4101 | `0x3d8fc0` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4102 | `0x3d8fc0` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4103 | `0x3d8fc0` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4104 | `0x3d8fc0` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4105 | `0x3d8fc0` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4106 | `0x3d8fc0` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4107 | `0x3d8fc0` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4108 | `0x3d8fc0` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4109 | `0x3d8fc0` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4110 | `0x3d8fc0` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4111 | `0x3d8fc0` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4112 | `0x3d8fc0` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4113 | `0x3d8fc0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4114 | `0x3d8fc4` | **INT_2COMP** | `(register, 0x4058, 8)` | `(register, 0x4070, 8)` | Two's complement negation (unary minus) |
| 4115 | `0x3d8fc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 4116 | `0x3d8fcc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4117 | `0x3d8fd0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 4118 | `0x3d8fd0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4119 | `0x3d8fd0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4120 | `0x3d8fd0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4121 | `0x3d8fd0` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4122 | `0x3d8fd0` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4123 | `0x3d8fd0` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4124 | `0x3d8fd0` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4125 | `0x3d8fd0` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4126 | `0x3d8fd0` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4127 | `0x3d8fd0` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4128 | `0x3d8fd0` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4129 | `0x3d8fd0` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4130 | `0x3d8fd0` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4131 | `0x3d8fd0` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4132 | `0x3d8fd0` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4133 | `0x3d8fd0` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4134 | `0x3d8fd0` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4135 | `0x3d8fd0` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4136 | `0x3d8fd0` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4137 | `0x3d8fd0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4138 | `0x3d8fd4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4139 | `0x3d8fd8` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 4140 | `0x3d8fe0` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 4141 | `0x3d8fe4` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5020, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 4142 | `0x3d8fe8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5060, 8)` | Store value to memory address |
| 4143 | `0x3d8fe8` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x3d8fe8` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x3d8fe8` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x3d8fe8` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x3d8fe8` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x3d8fe8` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x3d8fe8` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x3d8fe8` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x3d8fe8` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x3d8fe8` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x3d8fe8` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x3d8fe8` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x3d8fe8` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x3d8fe8` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x3d8fe8` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x3d8fe8` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x3d8fe8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x3d8fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5040, 8)` | Store value to memory address |
| 4161 | `0x3d8fec` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x3d8fec` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x3d8fec` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x3d8fec` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x3d8fec` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x3d8fec` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x3d8fec` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x3d8fec` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x3d8fec` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x3d8fec` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x3d8fec` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x3d8fec` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x3d8fec` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x3d8fec` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x3d8fec` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x3d8fec` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x3d8fec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x3d8fec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4068, 8), (const, 0x240, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4179 | `0x3d8ff0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4180 | `0x3d8ff4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 4181 | `0x3d8ff4` | **CBRANCH** | `` | `(ram, 0x3d8fd0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4182 | `0x3d8ff8` | **INT_2COMP** | `(register, 0x4058, 8)` | `(register, 0x4058, 8)` | Two's complement negation (unary minus) |
| 4183 | `0x3d8ffc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (unique, 0x24100, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 4184 | `0x3d8ffc` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4185 | `0x3d8ffc` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4186 | `0x3d8ffc` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4187 | `0x3d8ffc` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4188 | `0x3d8ffc` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4189 | `0x3d8ffc` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4190 | `0x3d8ffc` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4191 | `0x3d8ffc` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4192 | `0x3d8ffc` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4193 | `0x3d8ffc` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4194 | `0x3d8ffc` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4195 | `0x3d8ffc` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4196 | `0x3d8ffc` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4197 | `0x3d8ffc` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4198 | `0x3d8ffc` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4199 | `0x3d8ffc` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4200 | `0x3d8ffc` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4201 | `0x3d8ffc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4202 | `0x3d9000` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 4203 | `0x3d9004` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Signed integer less-than (<) |
| 4204 | `0x3d9004` | **CBRANCH** | `` | `(ram, 0x3d8f28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4205 | `0x3d9004` | **COPY** | `(unique, 0x100028b7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4206 | `0x3d9008` | **INT_SEXT** | `(register, 0x4060, 8)` | `(stack, 0xffffffffffffff14, 4)` | Sign-extend integer to a larger bit-width |
| 4207 | `0x3d9008` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4208 | `0x3d9008` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4209 | `0x3d9008` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4210 | `0x3d9008` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4211 | `0x3d9008` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4212 | `0x3d9008` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4213 | `0x3d9008` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4214 | `0x3d9008` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4215 | `0x3d9008` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4216 | `0x3d9008` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4217 | `0x3d9008` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4218 | `0x3d9008` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4219 | `0x3d9008` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4220 | `0x3d9008` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4221 | `0x3d9008` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4222 | `0x3d9008` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4223 | `0x3d9008` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4224 | `0x3d9008` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4225 | `0x3d900c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 4226 | `0x3d9010` | **CBRANCH** | `` | `(ram, 0x3d90ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4227 | `0x3d9018` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Integer multiplication |
| 4228 | `0x3d901c` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x48400, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4229 | `0x3d901c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10002ab0, 8)` | Load value from memory address |
| 4230 | `0x3d901c` | **CAST** | `(unique, 0x10002ab0, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 4231 | `0x3d9020` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x48700, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4232 | `0x3d9020` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10002ab8, 8)` | Load value from memory address |
| 4233 | `0x3d9020` | **CAST** | `(unique, 0x10002ab8, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 4234 | `0x3d9024` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 4235 | `0x3d9024` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4236 | `0x3d9028` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002ac4, 4)` | Sign-extend integer to a larger bit-width |
| 4237 | `0x3d9028` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002ac0, 4)` | Sign-extend integer to a larger bit-width |
| 4238 | `0x3d9028` | **CAST** | `(unique, 0x10002ac0, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 4239 | `0x3d9028` | **CAST** | `(unique, 0x10002ac4, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 4240 | `0x3d902c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 4241 | `0x3d902c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 4242 | `0x3d902c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4243 | `0x3d9030` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 4244 | `0x3d9038` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 4245 | `0x3d9038` | **CBRANCH** | `` | `(ram, 0x3d907c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 4246 | `0x3d903c` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Bitwise AND |
| 4247 | `0x3d9040` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer subtraction |
| 4248 | `0x3d9044` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4249 | `0x3d9044` | **CBRANCH** | `` | `(ram, 0x3d907c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4250 | `0x3d9054` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4251 | `0x3d9058` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 4252 | `0x3d9058` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 4253 | `0x3d9058` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4254 | `0x3d9058` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4255 | `0x3d9058` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4256 | `0x3d9058` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4257 | `0x3d9058` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4258 | `0x3d9058` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4259 | `0x3d9058` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4260 | `0x3d9058` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4261 | `0x3d9058` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4262 | `0x3d9058` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4263 | `0x3d9058` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4264 | `0x3d9058` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4265 | `0x3d9058` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4266 | `0x3d9058` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4267 | `0x3d9058` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4268 | `0x3d9058` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4269 | `0x3d9058` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4270 | `0x3d9058` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4271 | `0x3d9058` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4272 | `0x3d9058` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4273 | `0x3d905c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 4274 | `0x3d9060` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5020, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 4275 | `0x3d9060` | **FLOAT_MULT** | `(register, 0x5068, 8)` | `(register, 0x5020, 8), (register, 0x5048, 8)` | Floating-point multiplication |
| 4276 | `0x3d9064` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 4277 | `0x3d9064` | **FLOAT_MULT** | `(register, 0x5048, 8)` | `(register, 0x5000, 8), (register, 0x5048, 8)` | Floating-point multiplication |
| 4278 | `0x3d9068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (register, 0x5068, 8)` | Store value to memory address |
| 4279 | `0x3d9068` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5060, 8)` | Store value to memory address |
| 4280 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x3d9068` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x3d9068` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x3d9068` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x3d9068` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4315 | `0x3d906c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8), (register, 0x5048, 8)` | Store value to memory address |
| 4316 | `0x3d906c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5040, 8)` | Store value to memory address |
| 4317 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x171c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x171d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x171c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x171d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x171c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x171d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x171c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x171d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x171c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x171d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x171c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x171d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x171c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x171d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x171c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x171d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x171c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x171d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x171c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x171d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x171c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x171d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x171c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x171d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x171c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x171d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x171c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x171d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x171c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x171d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x171c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x3d906c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x171d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x3d906c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x171c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x3d906c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x171d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x3d906c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x240, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4352 | `0x3d906c` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(register, 0x4048, 8), (const, 0x241, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4353 | `0x3d9070` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4354 | `0x3d9074` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4355 | `0x3d9074` | **CBRANCH** | `` | `(ram, 0x3d9058, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4356 | `0x3d9080` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4357 | `0x3d9084` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 4358 | `0x3d9088` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 4359 | `0x3d9088` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4360 | `0x3d9088` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4361 | `0x3d9088` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4362 | `0x3d9088` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4363 | `0x3d9088` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4364 | `0x3d9088` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4365 | `0x3d9088` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4366 | `0x3d9088` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4367 | `0x3d9088` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4368 | `0x3d9088` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4369 | `0x3d9088` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4370 | `0x3d9088` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4371 | `0x3d9088` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4372 | `0x3d9088` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4373 | `0x3d9088` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4374 | `0x3d9088` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4375 | `0x3d9088` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4376 | `0x3d9088` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4377 | `0x3d9088` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4378 | `0x3d908c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4379 | `0x3d9094` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5020, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 4380 | `0x3d9098` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 4381 | `0x3d909c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5060, 8)` | Store value to memory address |
| 4382 | `0x3d909c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x3d909c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x3d909c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x3d909c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x3d909c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x3d909c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x3d909c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x3d909c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x3d909c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x3d909c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x3d909c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x3d909c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x3d909c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x3d909c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x3d909c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x3d909c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x3d909c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x3d90a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5040, 8)` | Store value to memory address |
| 4400 | `0x3d90a0` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x134e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x3d90a0` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x134e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x3d90a0` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x134e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x3d90a0` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x134e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x3d90a0` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x134e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x3d90a0` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x134e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x3d90a0` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x134e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x3d90a0` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x134e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x3d90a0` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x134e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x3d90a0` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x134e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x3d90a0` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x134e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x3d90a0` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x134e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x3d90a0` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x134e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x3d90a0` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x134e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x3d90a0` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x134e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x3d90a0` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x134e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x3d90a0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x134e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x3d90a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x240, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4418 | `0x3d90a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4419 | `0x3d90a8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 4420 | `0x3d90a8` | **CBRANCH** | `` | `(ram, 0x3d9088, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4421 | `0x3d90ac` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4422 | `0x3d90ac` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4423 | `0x3d90ac` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4424 | `0x3d90ac` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4425 | `0x3d90ac` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4426 | `0x3d90ac` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4427 | `0x3d90ac` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4428 | `0x3d90ac` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4429 | `0x3d90ac` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4430 | `0x3d90ac` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4431 | `0x3d90ac` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4432 | `0x3d90ac` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4433 | `0x3d90ac` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4434 | `0x3d90ac` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4435 | `0x3d90ac` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4436 | `0x3d90ac` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4437 | `0x3d90ac` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4438 | `0x3d90b0` | **CBRANCH** | `` | `(ram, 0x3d90e0, 1), (unique, 0x100007d6, 1)` | Conditional branch based on boolean condition |
| 4439 | `0x3d90c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4440 | `0x3d90c0` | **PTRSUB** | `(unique, 0x10001dfe, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 4441 | `0x3d90c0` | **PTRADD** | `(unique, 0x100020f7, 8)` | `(unique, 0x10001dfe, 8), (register, 0x4018, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 4442 | `0x3d90c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100020f7, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4443 | `0x3d90c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4444 | `0x3d90c4` | **PTRSUB** | `(unique, 0x10001e1e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc68, 8)` | Pointer subtraction or struct field offset access |
| 4445 | `0x3d90c4` | **PTRADD** | `(unique, 0x10002107, 8)` | `(unique, 0x10001e1e, 8), (register, 0x4018, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 4446 | `0x3d90c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002107, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4447 | `0x3d90cc` | **INT_LESSEQUAL** | `(unique, 0x5200, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 4448 | `0x3d90cc` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x5200, 1)` | Zero-extend integer to a larger bit-width |
| 4449 | `0x3d90d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000099c, 1)` | Conditional branch based on boolean condition |
| 4450 | `0x3d90d4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002807, 4), (unique, 0x1000280b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4451 | `0x3d90d4` | **INT_LESSEQUAL** | `(unique, 0x1000099c, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 4452 | `0x3d90d4` | **COPY** | `(unique, 0x10002807, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 4453 | `0x3d90d4` | **COPY** | `(unique, 0x1000280b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 4454 | `0x3d90dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 4455 | `0x3d90dc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x3d90dc` | **PTRSUB** | `(unique, 0x10001e3e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc68, 8)` | Pointer subtraction or struct field offset access |
| 4457 | `0x3d90dc` | **INT_MULT** | `(unique, 0x10002117, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Integer multiplication |
| 4458 | `0x3d90dc` | **INT_ADD** | `(unique, 0x1000211f, 8)` | `(unique, 0x10002117, 8), (register, 0x4018, 8)` | Integer addition |
| 4459 | `0x3d90dc` | **PTRADD** | `(unique, 0x10002127, 8)` | `(unique, 0x10001e3e, 8), (unique, 0x1000211f, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 4460 | `0x3d90dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002127, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4461 | `0x3d90e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 4462 | `0x3d90e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4463 | `0x3d90e4` | **CBRANCH** | `` | `(ram, 0x3d9134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4464 | `0x3d90e4` | **COPY** | `(unique, 0x1000295b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4465 | `0x3d90e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 4466 | `0x3d90ec` | **CBRANCH** | `` | `(ram, 0x3d9178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4467 | `0x3d90f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4468 | `0x3d90f4` | **PTRSUB** | `(unique, 0x10001e5e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 4469 | `0x3d90f4` | **PTRADD** | `(unique, 0x10002137, 8)` | `(unique, 0x10001e5e, 8), (register, 0x4018, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 4470 | `0x3d90f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002137, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4471 | `0x3d90fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002b18, 4)` | Signed integer less-than (<) |
| 4472 | `0x3d90fc` | **CBRANCH** | `` | `(ram, 0x3d9178, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4473 | `0x3d90fc` | **CAST** | `(unique, 0x10002b18, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4474 | `0x3d9104` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4475 | `0x3d9108` | **PTRSUB** | `(unique, 0x10001e7e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 4476 | `0x3d9108` | **PTRADD** | `(unique, 0x10002147, 8)` | `(unique, 0x10001e7e, 8), (register, 0x4018, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 4477 | `0x3d9108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002147, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4478 | `0x3d9108` | **COPY** | `(unique, 0x1000289f, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 4479 | `0x3d910c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 4480 | `0x3d910c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000289f, 8), (unique, 0x100028a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4481 | `0x3d910c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4482 | `0x3d910c` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4483 | `0x3d910c` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4484 | `0x3d910c` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4485 | `0x3d910c` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4486 | `0x3d910c` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4487 | `0x3d910c` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4488 | `0x3d910c` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4489 | `0x3d910c` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4490 | `0x3d910c` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4491 | `0x3d910c` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4492 | `0x3d910c` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4493 | `0x3d910c` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4494 | `0x3d910c` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4495 | `0x3d910c` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4496 | `0x3d910c` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4497 | `0x3d910c` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4498 | `0x3d910c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4499 | `0x3d9110` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10001e8e, 8)` | Load value from memory address |
| 4500 | `0x3d9110` | **PTRADD** | `(unique, 0x10002b1c, 8)` | `(register, 0x4050, 8), (const, 0x240, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4501 | `0x3d9110` | **PTRSUB** | `(unique, 0x10001144, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4502 | `0x3d9110` | **PTRSUB** | `(unique, 0x10001e8e, 8)` | `(unique, 0x10001144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4503 | `0x3d9110` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002b1c, 8)` | Type cast without changing bit representation |
| 4504 | `0x3d9114` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 4505 | `0x3d9118` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 4506 | `0x3d911c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5000, 8)` | Store value to memory address |
| 4507 | `0x3d911c` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x3d911c` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x3d911c` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x3d911c` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x3d911c` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x3d911c` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x3d911c` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x3d911c` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x3d911c` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x3d911c` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x3d911c` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x3d911c` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x3d911c` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x3d911c` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x3d911c` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x3d911c` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x3d911c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x3d911c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4525 | `0x3d9120` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 4526 | `0x3d9128` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer multiplication |
| 4527 | `0x3d912c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10002b24, 4)` | Signed integer less-than (<) |
| 4528 | `0x3d912c` | **CBRANCH** | `` | `(ram, 0x3d910c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4529 | `0x3d912c` | **COPY** | `(unique, 0x100028a7, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 4530 | `0x3d912c` | **CAST** | `(unique, 0x10002b24, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| 4531 | `0x3d9138` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4532 | `0x3d9138` | **PTRSUB** | `(unique, 0x10001ea6, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 4533 | `0x3d9138` | **PTRADD** | `(unique, 0x10002157, 8)` | `(unique, 0x10001ea6, 8), (register, 0x4018, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 4534 | `0x3d9138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002157, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4535 | `0x3d9140` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002b10, 4)` | Signed integer less-than (<) |
| 4536 | `0x3d9140` | **CBRANCH** | `` | `(ram, 0x3d9178, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4537 | `0x3d9140` | **CAST** | `(unique, 0x10002b10, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4538 | `0x3d9148` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4539 | `0x3d914c` | **PTRSUB** | `(unique, 0x10001ec6, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 4540 | `0x3d914c` | **PTRADD** | `(unique, 0x10002167, 8)` | `(unique, 0x10001ec6, 8), (register, 0x4018, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 4541 | `0x3d914c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002167, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4542 | `0x3d9154` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4543 | `0x3d9154` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4544 | `0x3d9154` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4545 | `0x3d9154` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4546 | `0x3d9154` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4547 | `0x3d9154` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4548 | `0x3d9154` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4549 | `0x3d9154` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4550 | `0x3d9154` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4551 | `0x3d9154` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4552 | `0x3d9154` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4553 | `0x3d9154` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4554 | `0x3d9154` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4555 | `0x3d9154` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4556 | `0x3d9154` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4557 | `0x3d9154` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4558 | `0x3d9154` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4559 | `0x3d9154` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4560 | `0x3d9154` | **INT_ADD** | `(unique, 0x1000116c, 8)` | `(register, 0x4040, 8), (const, 0x240, 8)` | Integer addition |
| 4561 | `0x3d9154` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x1000116c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4562 | `0x3d9158` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 4563 | `0x3d9160` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 4564 | `0x3d9164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8)` | Store value to memory address |
| 4565 | `0x3d9164` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x3d9164` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x3d9164` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x3d9164` | **INDIRECT** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x3d9164` | **INDIRECT** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x3d9164` | **INDIRECT** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x3d9164` | **INDIRECT** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x3d9164` | **INDIRECT** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x3d9164` | **INDIRECT** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x3d9164` | **INDIRECT** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x3d9164` | **INDIRECT** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x3d9164` | **INDIRECT** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x3d9164` | **INDIRECT** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x3d9164` | **INDIRECT** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x3d9164` | **INDIRECT** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x3d9164` | **INDIRECT** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x3d9164` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x3d9164` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffdc0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4583 | `0x3d9168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 4584 | `0x3d9170` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer multiplication |
| 4585 | `0x3d9170` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4586 | `0x3d9174` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (unique, 0x10002b14, 4)` | Signed integer less-than (<) |
| 4587 | `0x3d9174` | **CBRANCH** | `` | `(ram, 0x3d9154, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4588 | `0x3d9174` | **CAST** | `(unique, 0x10002b14, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| 4589 | `0x3d9178` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x1000284f, 8), (unique, 0x1000295b, 8), (unique, 0x1000295b...` | SSA phi-node: merge values from multiple control-flow paths |
| 4590 | `0x3d9178` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4591 | `0x3d9178` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4592 | `0x3d9178` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4593 | `0x3d9178` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4594 | `0x3d9178` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4595 | `0x3d9178` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4596 | `0x3d9178` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4597 | `0x3d9178` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4598 | `0x3d9178` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4599 | `0x3d9178` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4600 | `0x3d9178` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4601 | `0x3d9178` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4602 | `0x3d9178` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4603 | `0x3d9178` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4604 | `0x3d9178` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4605 | `0x3d9178` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4606 | `0x3d9178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4607 | `0x3d9178` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4608 | `0x3d917c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4609 | `0x3d9188` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4610 | `0x3d918c` | **COPY** | `(unique, 0x1000294b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 4611 | `0x3d9194` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4612 | `0x3d9194` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4613 | `0x3d9194` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4614 | `0x3d9194` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4615 | `0x3d9194` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4616 | `0x3d9194` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4617 | `0x3d9194` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4618 | `0x3d9194` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4619 | `0x3d9194` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4620 | `0x3d9194` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4621 | `0x3d9194` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4622 | `0x3d9194` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4623 | `0x3d9194` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4624 | `0x3d9194` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4625 | `0x3d9194` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4626 | `0x3d9194` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4627 | `0x3d9194` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4628 | `0x3d9194` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4629 | `0x3d9194` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4630 | `0x3d9194` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 8)` | `(unique, 0x1000294b, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4631 | `0x3d9194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4632 | `0x3d9194` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4633 | `0x3d9194` | **COPY** | `(unique, 0x10002787, 8)` | `(ram, 0x9aeb58, 8)` | Direct copy/assignment of a value |
| 4634 | `0x3d9194` | **COPY** | `(unique, 0x1000278f, 8)` | `(ram, 0x9aeb60, 8)` | Direct copy/assignment of a value |
| 4635 | `0x3d9194` | **COPY** | `(unique, 0x10002797, 8)` | `(ram, 0x9aeb68, 8)` | Direct copy/assignment of a value |
| 4636 | `0x3d9194` | **COPY** | `(unique, 0x1000279f, 8)` | `(ram, 0x9aeb70, 8)` | Direct copy/assignment of a value |
| 4637 | `0x3d9194` | **COPY** | `(unique, 0x100027a7, 8)` | `(ram, 0x9aeb78, 8)` | Direct copy/assignment of a value |
| 4638 | `0x3d9194` | **COPY** | `(unique, 0x100027af, 8)` | `(ram, 0x9aeb80, 8)` | Direct copy/assignment of a value |
| 4639 | `0x3d9194` | **COPY** | `(unique, 0x100027b7, 8)` | `(ram, 0x9aeb88, 8)` | Direct copy/assignment of a value |
| 4640 | `0x3d9194` | **COPY** | `(unique, 0x100027bf, 8)` | `(ram, 0x9aeb90, 8)` | Direct copy/assignment of a value |
| 4641 | `0x3d9194` | **COPY** | `(unique, 0x100027c7, 8)` | `(ram, 0x9aeb98, 8)` | Direct copy/assignment of a value |
| 4642 | `0x3d9194` | **COPY** | `(unique, 0x100027cf, 8)` | `(ram, 0x9aeba0, 8)` | Direct copy/assignment of a value |
| 4643 | `0x3d9194` | **COPY** | `(unique, 0x100027d7, 8)` | `(ram, 0x9aeba8, 8)` | Direct copy/assignment of a value |
| 4644 | `0x3d9194` | **COPY** | `(unique, 0x100027df, 8)` | `(ram, 0x9aebb0, 8)` | Direct copy/assignment of a value |
| 4645 | `0x3d9194` | **COPY** | `(unique, 0x100027e7, 8)` | `(ram, 0x9aebb8, 8)` | Direct copy/assignment of a value |
| 4646 | `0x3d9194` | **COPY** | `(unique, 0x100027ef, 8)` | `(ram, 0x9aebc0, 8)` | Direct copy/assignment of a value |
| 4647 | `0x3d9194` | **COPY** | `(unique, 0x100027f7, 8)` | `(ram, 0x9aebc8, 8)` | Direct copy/assignment of a value |
| 4648 | `0x3d9194` | **COPY** | `(unique, 0x100027ff, 8)` | `(ram, 0x9aebd0, 8)` | Direct copy/assignment of a value |
| 4649 | `0x3d919c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 4650 | `0x3d919c` | **PTRSUB** | `(unique, 0x10001ee6, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc68, 8)` | Pointer subtraction or struct field offset access |
| 4651 | `0x3d919c` | **INT_MULT** | `(unique, 0x10002177, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Integer multiplication |
| 4652 | `0x3d919c` | **INT_ADD** | `(unique, 0x1000217f, 8)` | `(unique, 0x10002177, 8), (register, 0x4018, 8)` | Integer addition |
| 4653 | `0x3d919c` | **PTRADD** | `(unique, 0x10002187, 8)` | `(unique, 0x10001ee6, 8), (unique, 0x1000217f, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 4654 | `0x3d919c` | **PTRSUB** | `(register, 0x4078, 8)` | `(unique, 0x10002187, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4655 | `0x3d91a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 4656 | `0x3d91a4` | **CBRANCH** | `` | `(ram, 0x3d91c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4657 | `0x3d91a4` | **COPY** | `(unique, 0x10002963, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 4658 | `0x3d91b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4659 | `0x3d91b0` | **PTRSUB** | `(unique, 0x10001efe, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc68, 8)` | Pointer subtraction or struct field offset access |
| 4660 | `0x3d91b0` | **INT_MULT** | `(unique, 0x10002197, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Integer multiplication |
| 4661 | `0x3d91b0` | **INT_ADD** | `(unique, 0x1000219f, 8)` | `(unique, 0x10002197, 8), (register, 0x4018, 8)` | Integer addition |
| 4662 | `0x3d91b0` | **PTRADD** | `(unique, 0x100021a7, 8)` | `(unique, 0x10001efe, 8), (unique, 0x1000219f, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 4663 | `0x3d91b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100021a7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4664 | `0x3d91b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4665 | `0x3d91b4` | **CBRANCH** | `` | `(ram, 0x3d92f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4666 | `0x3d91b8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4667 | `0x3d91bc` | **BRANCH** | `` | `(ram, 0x3d91d4, 1)` | Unconditional jump to target address |
| 4668 | `0x3d91c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4669 | `0x3d91c8` | **PTRSUB** | `(unique, 0x10001f16, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc68, 8)` | Pointer subtraction or struct field offset access |
| 4670 | `0x3d91c8` | **INT_MULT** | `(unique, 0x100021b7, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Integer multiplication |
| 4671 | `0x3d91c8` | **INT_ADD** | `(unique, 0x100021bf, 8)` | `(unique, 0x100021b7, 8), (register, 0x4018, 8)` | Integer addition |
| 4672 | `0x3d91c8` | **PTRADD** | `(unique, 0x100021c7, 8)` | `(unique, 0x10001f16, 8), (unique, 0x100021bf, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 4673 | `0x3d91c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100021c7, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4674 | `0x3d91cc` | **INT_SUB** | `(unique, 0x10001b82, 4)` | `(unique, 0x10001c22, 4), (const, 0x1, 4)` | Integer subtraction |
| 4675 | `0x3d91d0` | **INT_NOTEQUAL** | `(unique, 0x10001b86, 1)` | `(unique, 0x10001b82, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4676 | `0x3d91d0` | **CBRANCH** | `` | `(ram, 0x3d92f0, 1), (unique, 0x10001b86, 1)` | Conditional branch based on boolean condition |
| 4677 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001b87, 8)` | `(unique, 0x10002963, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4678 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001b8f, 8)` | `(ram, 0x9aeb58, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4679 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001b97, 8)` | `(ram, 0x9aeb60, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4680 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001b9f, 8)` | `(ram, 0x9aeb68, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4681 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001ba7, 8)` | `(ram, 0x9aeb70, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4682 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001baf, 8)` | `(ram, 0x9aeb78, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4683 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001bb7, 8)` | `(ram, 0x9aeb80, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4684 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001bbf, 8)` | `(ram, 0x9aeb88, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4685 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001bc7, 8)` | `(ram, 0x9aeb90, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4686 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001bcf, 8)` | `(ram, 0x9aeb98, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4687 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001bd7, 8)` | `(ram, 0x9aeba0, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4688 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001bdf, 8)` | `(ram, 0x9aeba8, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4689 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001be7, 8)` | `(ram, 0x9aebb0, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4690 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001bef, 8)` | `(ram, 0x9aebb8, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4691 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001bf7, 8)` | `(ram, 0x9aebc0, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4692 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001bff, 8)` | `(ram, 0x9aebc8, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4693 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001c07, 8)` | `(ram, 0x9aebd0, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4694 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001c0f, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4695 | `0x3d91d0` | **MULTIEQUAL** | `(unique, 0x10001c22, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4696 | `0x3d91d0` | **COPY** | `(unique, 0x1000287f, 8)` | `(unique, 0x10001b87, 8)` | Direct copy/assignment of a value |
| 4697 | `0x3d9214` | **LOAD** | `(register, 0x5300, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4698 | `0x3d9214` | **LOAD** | `(register, 0x5320, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 4699 | `0x3d9214` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000287f, 8), (unique, 0x10002963, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4700 | `0x3d9214` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10001b82, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4701 | `0x3d9214` | **MULTIEQUAL** | `(ram, 0x9aeb58, 8)` | `(unique, 0x10001b8f, 8), (ram, 0x9aeb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4702 | `0x3d9214` | **MULTIEQUAL** | `(ram, 0x9aeb60, 8)` | `(unique, 0x10001b97, 8), (ram, 0x9aeb60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4703 | `0x3d9214` | **MULTIEQUAL** | `(ram, 0x9aeb68, 8)` | `(unique, 0x10001b9f, 8), (ram, 0x9aeb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4704 | `0x3d9214` | **MULTIEQUAL** | `(ram, 0x9aeb70, 8)` | `(unique, 0x10001ba7, 8), (ram, 0x9aeb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4705 | `0x3d9214` | **MULTIEQUAL** | `(ram, 0x9aeb78, 8)` | `(unique, 0x10001baf, 8), (ram, 0x9aeb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4706 | `0x3d9214` | **MULTIEQUAL** | `(ram, 0x9aeb80, 8)` | `(unique, 0x10001bb7, 8), (ram, 0x9aeb80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4707 | `0x3d9214` | **MULTIEQUAL** | `(ram, 0x9aeb88, 8)` | `(unique, 0x10001bbf, 8), (ram, 0x9aeb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4708 | `0x3d9214` | **MULTIEQUAL** | `(ram, 0x9aeb90, 8)` | `(unique, 0x10001bc7, 8), (ram, 0x9aeb90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4709 | `0x3d9214` | **MULTIEQUAL** | `(ram, 0x9aeb98, 8)` | `(unique, 0x10001bcf, 8), (ram, 0x9aeb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4710 | `0x3d9214` | **MULTIEQUAL** | `(ram, 0x9aeba0, 8)` | `(unique, 0x10001bd7, 8), (ram, 0x9aeba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4711 | `0x3d9214` | **MULTIEQUAL** | `(ram, 0x9aeba8, 8)` | `(unique, 0x10001bdf, 8), (ram, 0x9aeba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4712 | `0x3d9214` | **MULTIEQUAL** | `(ram, 0x9aebb0, 8)` | `(unique, 0x10001be7, 8), (ram, 0x9aebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4713 | `0x3d9214` | **MULTIEQUAL** | `(ram, 0x9aebb8, 8)` | `(unique, 0x10001bef, 8), (ram, 0x9aebb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4714 | `0x3d9214` | **MULTIEQUAL** | `(ram, 0x9aebc0, 8)` | `(unique, 0x10001bf7, 8), (ram, 0x9aebc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4715 | `0x3d9214` | **MULTIEQUAL** | `(ram, 0x9aebc8, 8)` | `(unique, 0x10001bff, 8), (ram, 0x9aebc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4716 | `0x3d9214` | **MULTIEQUAL** | `(ram, 0x9aebd0, 8)` | `(unique, 0x10001c07, 8), (ram, 0x9aebd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4717 | `0x3d9214` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10001c0f, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4718 | `0x3d9214` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4719 | `0x3d9214` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4720 | `0x3d921c` | **LOAD** | `(register, 0x5380, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4721 | `0x3d921c` | **LOAD** | `(register, 0x53a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 4722 | `0x3d921c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4723 | `0x3d921c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4724 | `0x3d9220` | **LOAD** | `(register, 0x5340, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4725 | `0x3d9220` | **LOAD** | `(register, 0x5360, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 4726 | `0x3d9220` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4727 | `0x3d9220` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4728 | `0x3d9224` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5320, 8), (unique, 0x100027c7, 8)` | Floating-point multiplication |
| 4729 | `0x3d9228` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5300, 8), (unique, 0x10002787, 8)` | Floating-point multiplication |
| 4730 | `0x3d9228` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(unique, 0x199a00, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 4731 | `0x3d922c` | **FLOAT_MULT** | `(register, 0x5300, 8)` | `(register, 0x5300, 8), (unique, 0x100027c7, 8)` | Floating-point multiplication |
| 4732 | `0x3d9230` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(unique, 0x10002787, 8), (register, 0x5320, 8)` | Floating-point multiplication |
| 4733 | `0x3d9230` | **FLOAT_ADD** | `(register, 0x5300, 8)` | `(register, 0x5300, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 4734 | `0x3d9238` | **LOAD** | `(register, 0x5100, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4735 | `0x3d9238` | **LOAD** | `(register, 0x5120, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 4736 | `0x3d9238` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4737 | `0x3d9238` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4048, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4738 | `0x3d923c` | **FLOAT_MULT** | `(register, 0x5320, 8)` | `(register, 0x5380, 8), (unique, 0x100027cf, 8)` | Floating-point multiplication |
| 4739 | `0x3d9240` | **LOAD** | `(register, 0x53c0, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 4740 | `0x3d9240` | **LOAD** | `(register, 0x53e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 4741 | `0x3d9240` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4742 | `0x3d9244` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5360, 8), (unique, 0x1000278f, 8)` | Floating-point multiplication |
| 4743 | `0x3d9244` | **FLOAT_SUB** | `(register, 0x5320, 8)` | `(unique, 0x199a00, 8), (register, 0x5320, 8)` | Floating-point subtraction |
| 4744 | `0x3d9248` | **FLOAT_MULT** | `(register, 0x5360, 8)` | `(register, 0x5360, 8), (unique, 0x100027cf, 8)` | Floating-point multiplication |
| 4745 | `0x3d924c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(unique, 0x1000278f, 8), (register, 0x5380, 8)` | Floating-point multiplication |
| 4746 | `0x3d924c` | **FLOAT_ADD** | `(register, 0x5360, 8)` | `(register, 0x5360, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 4747 | `0x3d9250` | **FLOAT_MULT** | `(register, 0x5380, 8)` | `(register, 0x53a0, 8), (unique, 0x100027d7, 8)` | Floating-point multiplication |
| 4748 | `0x3d9254` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5340, 8), (unique, 0x10002797, 8)` | Floating-point multiplication |
| 4749 | `0x3d9254` | **FLOAT_SUB** | `(register, 0x5380, 8)` | `(unique, 0x199a00, 8), (register, 0x5380, 8)` | Floating-point subtraction |
| 4750 | `0x3d9258` | **FLOAT_MULT** | `(register, 0x5340, 8)` | `(register, 0x5340, 8), (unique, 0x100027d7, 8)` | Floating-point multiplication |
| 4751 | `0x3d925c` | **LOAD** | `(register, 0x51a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4752 | `0x3d925c` | **LOAD** | `(register, 0x51c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 4753 | `0x3d925c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4754 | `0x3d925c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4048, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4755 | `0x3d9260` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(unique, 0x10002797, 8), (register, 0x53a0, 8)` | Floating-point multiplication |
| 4756 | `0x3d9260` | **FLOAT_ADD** | `(register, 0x5340, 8)` | `(register, 0x5340, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 4757 | `0x3d9264` | **FLOAT_MULT** | `(register, 0x53a0, 8)` | `(register, 0x5100, 8), (unique, 0x100027df, 8)` | Floating-point multiplication |
| 4758 | `0x3d9268` | **LOAD** | `(register, 0x5180, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4759 | `0x3d9268` | **LOAD** | `(register, 0x5140, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 4760 | `0x3d9268` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4761 | `0x3d9268` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4762 | `0x3d926c` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x53e0, 8), (unique, 0x1000279f, 8)` | Floating-point multiplication |
| 4763 | `0x3d926c` | **FLOAT_SUB** | `(register, 0x53a0, 8)` | `(unique, 0x199a00, 8), (register, 0x53a0, 8)` | Floating-point subtraction |
| 4764 | `0x3d9270` | **FLOAT_MULT** | `(register, 0x53e0, 8)` | `(register, 0x53e0, 8), (unique, 0x100027df, 8)` | Floating-point multiplication |
| 4765 | `0x3d9274` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(unique, 0x1000279f, 8), (register, 0x5100, 8)` | Floating-point multiplication |
| 4766 | `0x3d9274` | **FLOAT_ADD** | `(register, 0x53e0, 8)` | `(register, 0x53e0, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 4767 | `0x3d9278` | **FLOAT_MULT** | `(register, 0x5100, 8)` | `(register, 0x5120, 8), (unique, 0x100027e7, 8)` | Floating-point multiplication |
| 4768 | `0x3d927c` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x53c0, 8), (unique, 0x100027a7, 8)` | Floating-point multiplication |
| 4769 | `0x3d927c` | **FLOAT_SUB** | `(register, 0x5100, 8)` | `(unique, 0x199a00, 8), (register, 0x5100, 8)` | Floating-point subtraction |
| 4770 | `0x3d9280` | **FLOAT_MULT** | `(register, 0x53c0, 8)` | `(register, 0x53c0, 8), (unique, 0x100027e7, 8)` | Floating-point multiplication |
| 4771 | `0x3d9284` | **LOAD** | `(register, 0x51e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4772 | `0x3d9284` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4773 | `0x3d9288` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(unique, 0x100027a7, 8), (register, 0x5120, 8)` | Floating-point multiplication |
| 4774 | `0x3d9288` | **FLOAT_ADD** | `(register, 0x53c0, 8)` | `(register, 0x53c0, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 4775 | `0x3d928c` | **FLOAT_MULT** | `(register, 0x5120, 8)` | `(register, 0x51a0, 8), (unique, 0x100027ef, 8)` | Floating-point multiplication |
| 4776 | `0x3d9290` | **LOAD** | `(register, 0x5160, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4777 | `0x3d9290` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4778 | `0x3d9294` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5140, 8), (unique, 0x100027af, 8)` | Floating-point multiplication |
| 4779 | `0x3d9294` | **FLOAT_SUB** | `(register, 0x5120, 8)` | `(unique, 0x199a00, 8), (register, 0x5120, 8)` | Floating-point subtraction |
| 4780 | `0x3d9298` | **FLOAT_MULT** | `(register, 0x5140, 8)` | `(register, 0x5140, 8), (unique, 0x100027ef, 8)` | Floating-point multiplication |
| 4781 | `0x3d929c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(unique, 0x100027af, 8), (register, 0x51a0, 8)` | Floating-point multiplication |
| 4782 | `0x3d929c` | **FLOAT_ADD** | `(register, 0x5140, 8)` | `(register, 0x5140, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 4783 | `0x3d92a0` | **FLOAT_MULT** | `(register, 0x51a0, 8)` | `(register, 0x51c0, 8), (unique, 0x100027f7, 8)` | Floating-point multiplication |
| 4784 | `0x3d92a4` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5180, 8), (unique, 0x100027b7, 8)` | Floating-point multiplication |
| 4785 | `0x3d92a4` | **FLOAT_SUB** | `(register, 0x51a0, 8)` | `(unique, 0x199a00, 8), (register, 0x51a0, 8)` | Floating-point subtraction |
| 4786 | `0x3d92a8` | **FLOAT_MULT** | `(register, 0x5180, 8)` | `(register, 0x5180, 8), (unique, 0x100027f7, 8)` | Floating-point multiplication |
| 4787 | `0x3d92ac` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(unique, 0x100027b7, 8), (register, 0x51c0, 8)` | Floating-point multiplication |
| 4788 | `0x3d92ac` | **FLOAT_ADD** | `(register, 0x5180, 8)` | `(register, 0x5180, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 4789 | `0x3d92b0` | **FLOAT_MULT** | `(register, 0x51c0, 8)` | `(register, 0x51e0, 8), (unique, 0x100027ff, 8)` | Floating-point multiplication |
| 4790 | `0x3d92b4` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5160, 8), (unique, 0x100027bf, 8)` | Floating-point multiplication |
| 4791 | `0x3d92b4` | **FLOAT_SUB** | `(register, 0x51c0, 8)` | `(unique, 0x199a00, 8), (register, 0x51c0, 8)` | Floating-point subtraction |
| 4792 | `0x3d92b8` | **FLOAT_MULT** | `(register, 0x5160, 8)` | `(register, 0x5160, 8), (unique, 0x100027ff, 8)` | Floating-point multiplication |
| 4793 | `0x3d92bc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(unique, 0x100027bf, 8), (register, 0x51e0, 8)` | Floating-point multiplication |
| 4794 | `0x3d92bc` | **FLOAT_ADD** | `(register, 0x5160, 8)` | `(register, 0x5160, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 4795 | `0x3d92c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 4796 | `0x3d92c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5300, 8)` | Store value to memory address |
| 4797 | `0x3d92c0` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4798 | `0x3d92c0` | **INDIRECT** | `(ram, 0x9aeb58, 8)` | `(ram, 0x9aeb58, 8), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4799 | `0x3d92c0` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4800 | `0x3d92c0` | **INDIRECT** | `(ram, 0x9aeb60, 8)` | `(ram, 0x9aeb60, 8), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4801 | `0x3d92c0` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4802 | `0x3d92c0` | **INDIRECT** | `(ram, 0x9aeb68, 8)` | `(ram, 0x9aeb68, 8), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](INT123_do_layer3_0x3d7f2c_2.md)