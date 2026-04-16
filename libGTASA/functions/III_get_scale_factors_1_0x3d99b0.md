# Function: `III_get_scale_factors_1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d99b0` |
| **Signature** | `int III_get_scale_factors_1(mpg123_handle * fr, int * scf, gr_info_s * gr_info, int ch, int gr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 593 |
| **Body Range** | `0x3d99b0` .. `0x3da2f3` |

## Function Metadata

**Comment:**

layer3.c:545
DWARF DIE: 1ed49e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d99b0
 * Signature: int III_get_scale_factors_1(mpg123_handle * fr, int * scf, gr_info_s * gr_info, int ch, int gr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: uchar * * | uchar
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: gr_info_s * | gr_info_s
 * TYPE: long | long
 */

/* layer3.c:545
   DWARF DIE: 1ed49e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int III_get_scale_factors_1(mpg123_handle *fr,int *scf,gr_info_s *gr_info,int ch,int gr)

{
  uint uVar1;
  uchar **ppuVar2;
  ulong *puVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  int *piVar14;
  int iVar15;
  long lVar16;
  byte *pbVar17;
  ulong uVar18;
  int *piVar19;
  
                    /* Unresolved local var: int num0@[???]
                       Unresolved local var: int num1@[???]
                       Unresolved local var: int numbits@[???] */
  bVar5 = III_get_scale_factors_1::slen[0][gr_info->scalefac_compress];
  uVar13 = (ulong)bVar5;
  bVar6 = III_get_scale_factors_1::slen[1][gr_info->scalefac_compress];
  uVar10 = (ulong)bVar6;
  if (gr_info->block_type == 2) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
    ppuVar2 = &fr->wordpointer;
    iVar8 = ((uint)bVar6 + (uint)bVar5) * 0x12;
    piVar14 = &fr->bitindex;
    puVar3 = &fr->ultmp;
    if (gr_info->mixed_block_flag == 0) {
      iVar15 = 0x12;
    }
    else {
      lVar16 = 0;
      do {
        pbVar17 = *ppuVar2;
        uVar9 = *piVar14;
        uVar1 = uVar9 + bVar5;
        uVar18 = (ulong)((uint)*pbVar17 << (ulong)(uVar9 & 0x1f) & 0xff);
        *puVar3 = uVar18;
        uVar18 = (uVar18 | ((ulong)pbVar17[1] << ((ulong)uVar9 & 0x3f)) >> 8) << (uVar13 & 0x3f);
        *puVar3 = uVar18 >> 8;
        *ppuVar2 = pbVar17 + ((int)uVar1 >> 3);
        *piVar14 = uVar1 & 7;
        *(int *)((long)scf + lVar16) = (int)(uVar18 >> 8);
        lVar16 = lVar16 + 4;
      } while ((int)lVar16 != 0x20);
      scf = scf + 8;
      iVar8 = iVar8 - (uint)bVar5;
      iVar15 = 9;
    }
    uVar18 = (ulong)(iVar15 - 1);
    piVar19 = scf;
    do {
      pbVar17 = *ppuVar2;
      uVar9 = *piVar14;
      iVar15 = iVar15 + -1;
      uVar1 = uVar9 + bVar5;
      uVar7 = (ulong)((uint)*pbVar17 << (ulong)(uVar9 & 0x1f) & 0xff);
      *puVar3 = uVar7;
      uVar7 = (uVar7 | ((ulong)pbVar17[1] << ((ulong)uVar9 & 0x3f)) >> 8) << (uVar13 & 0x3f);
      *puVar3 = uVar7 >> 8;
      *ppuVar2 = pbVar17 + ((int)uVar1 >> 3);
      *piVar14 = uVar1 & 7;
      *piVar19 = (int)(uVar7 >> 8);
      piVar19 = piVar19 + 1;
    } while (iVar15 != 0);
    lVar16 = 4;
    do {
      pbVar17 = *ppuVar2;
      uVar9 = *piVar14;
      uVar1 = uVar9 + bVar6;
      uVar13 = (ulong)((uint)*pbVar17 << (ulong)(uVar9 & 0x1f) & 0xff);
      *puVar3 = uVar13;
      uVar13 = (uVar13 | ((ulong)pbVar17[1] << ((ulong)uVar9 & 0x3f)) >> 8) << (uVar10 & 0x3f);
      *puVar3 = uVar13 >> 8;
      *ppuVar2 = pbVar17 + ((int)uVar1 >> 3);
      *piVar14 = uVar1 & 7;
      *(int *)((long)scf + lVar16 + uVar18 * 4) = (int)(uVar13 >> 8);
      lVar16 = lVar16 + 4;
    } while ((int)lVar16 != 0x4c);
    (scf + uVar18 + 0x13)[0] = 0;
    (scf + uVar18 + 0x13)[1] = 0;
    piVar14 = scf + uVar18 + 0x15;
  }
  else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int scfsi@[???]
                       Unresolved local var: int i@[???] */
    uVar1 = gr_info->scfsi;
    uVar11 = (uint)bVar5;
    uVar9 = (uint)bVar6;
    if ((int)uVar1 < 0) {
      lVar16 = 0;
      ppuVar2 = &fr->wordpointer;
      piVar14 = &fr->bitindex;
      puVar3 = &fr->ultmp;
      do {
        pbVar17 = *ppuVar2;
        uVar1 = *piVar14;
        uVar18 = (ulong)((uint)*pbVar17 << (ulong)(uVar1 & 0x1f) & 0xff);
        *puVar3 = uVar18;
        uVar18 = (uVar18 | ((ulong)pbVar17[1] << ((ulong)uVar1 & 0x3f)) >> 8) << (uVar13 & 0x3f);
        *puVar3 = uVar18 >> 8;
        *ppuVar2 = pbVar17 + ((int)(uVar1 + uVar11) >> 3);
        *piVar14 = uVar1 + uVar11 & 7;
        *(int *)((long)scf + lVar16) = (int)(uVar18 >> 8);
        lVar16 = lVar16 + 4;
      } while ((int)lVar16 != 0x2c);
      lVar16 = 0;
      do {
        pbVar17 = *ppuVar2;
        uVar1 = *piVar14;
        uVar13 = (ulong)((uint)*pbVar17 << (ulong)(uVar1 & 0x1f) & 0xff);
        *puVar3 = uVar13;
        uVar13 = (uVar13 | ((ulong)pbVar17[1] << ((ulong)uVar1 & 0x3f)) >> 8) << (uVar10 & 0x3f);
        *puVar3 = uVar13 >> 8;
        *ppuVar2 = pbVar17 + ((int)(uVar1 + uVar9) >> 3);
        *piVar14 = uVar1 + uVar9 & 7;
        *(int *)((long)scf + lVar16 + 0x2c) = (int)(uVar13 >> 8);
        lVar16 = lVar16 + 4;
      } while ((int)lVar16 != 0x28);
      piVar14 = scf + 0x15;
      iVar8 = uVar9 * 10 + uVar11 * 0xb;
    }
    else {
      uVar12 = (uint)bVar5;
      if ((uVar1 >> 3 & 1) == 0) {
        pbVar17 = fr->wordpointer;
        uVar4 = fr->bitindex;
        uVar18 = (ulong)((uint)*pbVar17 << (ulong)(uVar4 & 0x1f) & 0xff);
        fr->ultmp = uVar18;
        uVar18 = (uVar18 | ((ulong)pbVar17[1] << ((ulong)uVar4 & 0x3f)) >> 8) << (uVar13 & 0x3f);
        fr->ultmp = uVar18 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar4 + uVar11) >> 3);
        fr->bitindex = uVar4 + uVar11 & 7;
        *scf = (int)(uVar18 >> 8);
        pbVar17 = fr->wordpointer;
        uVar4 = fr->bitindex;
        uVar18 = (ulong)((uint)*pbVar17 << (ulong)(uVar4 & 0x1f) & 0xff);
        fr->ultmp = uVar18;
        uVar18 = (uVar18 | ((ulong)pbVar17[1] << ((ulong)uVar4 & 0x3f)) >> 8) << (uVar13 & 0x3f);
        fr->ultmp = uVar18 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar4 + uVar11) >> 3);
        fr->bitindex = uVar4 + uVar11 & 7;
        scf[1] = (int)(uVar18 >> 8);
        pbVar17 = fr->wordpointer;
        uVar4 = fr->bitindex;
        uVar18 = (ulong)((uint)*pbVar17 << (ulong)(uVar4 & 0x1f) & 0xff);
        fr->ultmp = uVar18;
        uVar18 = (uVar18 | ((ulong)pbVar17[1] << ((ulong)uVar4 & 0x3f)) >> 8) << (uVar13 & 0x3f);
        fr->ultmp = uVar18 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar4 + uVar11) >> 3);
        fr->bitindex = uVar4 + uVar11 & 7;
        scf[2] = (int)(uVar18 >> 8);
        pbVar17 = fr->wordpointer;
        uVar4 = fr->bitindex;
        uVar18 = (ulong)((uint)*pbVar17 << (ulong)(uVar4 & 0x1f) & 0xff);
        fr->ultmp = uVar18;
        uVar18 = (uVar18 | ((ulong)pbVar17[1] << ((ulong)uVar4 & 0x3f)) >> 8) << (uVar13 & 0x3f);
        fr->ultmp = uVar18 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar4 + uVar12) >> 3);
        fr->bitindex = uVar4 + uVar12 & 7;
        scf[3] = (int)(uVar18 >> 8);
        pbVar17 = fr->wordpointer;
        uVar4 = fr->bitindex;
        uVar18 = (ulong)((uint)*pbVar17 << (ulong)(uVar4 & 0x1f) & 0xff);
        fr->ultmp = uVar18;
        uVar18 = (uVar18 | ((ulong)pbVar17[1] << ((ulong)uVar4 & 0x3f)) >> 8) << (uVar13 & 0x3f);
        fr->ultmp = uVar18 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar4 + uVar12) >> 3);
        fr->bitindex = uVar4 + uVar12 & 7;
        scf[4] = (int)(uVar18 >> 8);
        pbVar17 = fr->wordpointer;
        uVar4 = fr->bitindex;
        uVar18 = (ulong)((uint)*pbVar17 << (ulong)(uVar4 & 0x1f) & 0xff);
        fr->ultmp = uVar18;
        uVar18 = (uVar18 | ((ulong)pbVar17[1] << ((ulong)uVar4 & 0x3f)) >> 8) << (uVar13 & 0x3f);
        fr->ultmp = uVar18 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar4 + uVar12) >> 3);
        iVar8 = (uVar11 + uVar12 * 2) * 2;
        fr->bitindex = uVar4 + uVar12 & 7;
        scf[5] = (int)(uVar18 >> 8);
      }
      else {
        iVar8 = 0;
      }
      if ((uVar1 >> 2 & 1) == 0) {
        pbVar17 = fr->wordpointer;
        uVar4 = fr->bitindex;
        uVar18 = (ulong)((uint)*pbVar17 << (ulong)(uVar4 & 0x1f) & 0xff);
        fr->ultmp = uVar18;
        uVar18 = (uVar18 | ((ulong)pbVar17[1] << ((ulong)uVar4 & 0x3f)) >> 8) << (uVar13 & 0x3f);
        fr->ultmp = uVar18 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar4 + uVar11) >> 3);
        fr->bitindex = uVar4 + uVar11 & 7;
        scf[6] = (int)(uVar18 >> 8);
        pbVar17 = fr->wordpointer;
        uVar4 = fr->bitindex;
        uVar18 = (ulong)((uint)*pbVar17 << (ulong)(uVar4 & 0x1f) & 0xff);
        fr->ultmp = uVar18;
        uVar18 = (uVar18 | ((ulong)pbVar17[1] << ((ulong)uVar4 & 0x3f)) >> 8) << (uVar13 & 0x3f);
        fr->ultmp = uVar18 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar4 + uVar12) >> 3);
        fr->bitindex = uVar4 + uVar12 & 7;
        scf[7] = (int)(uVar18 >> 8);
        pbVar17 = fr->wordpointer;
        uVar4 = fr->bitindex;
        uVar18 = (ulong)((uint)*pbVar17 << (ulong)(uVar4 & 0x1f) & 0xff);
        fr->ultmp = uVar18;
        uVar18 = (uVar18 | ((ulong)pbVar17[1] << ((ulong)uVar4 & 0x3f)) >> 8) << (uVar13 & 0x3f);
        fr->ultmp = uVar18 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar4 + uVar12) >> 3);
        fr->bitindex = uVar4 + uVar12 & 7;
        scf[8] = (int)(uVar18 >> 8);
        pbVar17 = fr->wordpointer;
        uVar4 = fr->bitindex;
        uVar18 = (ulong)((uint)*pbVar17 << (ulong)(uVar4 & 0x1f) & 0xff);
        fr->ultmp = uVar18;
        uVar18 = (uVar18 | ((ulong)pbVar17[1] << ((ulong)uVar4 & 0x3f)) >> 8) << (uVar13 & 0x3f);
        fr->ultmp = uVar18 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar4 + uVar12) >> 3);
        fr->bitindex = uVar4 + uVar12 & 7;
        scf[9] = (int)(uVar18 >> 8);
        pbVar17 = fr->wordpointer;
        uVar4 = fr->bitindex;
        uVar18 = (ulong)((uint)*pbVar17 << (ulong)(uVar4 & 0x1f) & 0xff);
        fr->ultmp = uVar18;
        uVar13 = (uVar18 | ((ulong)pbVar17[1] << ((ulong)uVar4 & 0x3f)) >> 8) << (uVar13 & 0x3f);
        iVar8 = iVar8 + uVar11 * 5;
        fr->ultmp = uVar13 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar4 + uVar12) >> 3);
        fr->bitindex = uVar4 + uVar12 & 7;
        scf[10] = (int)(uVar13 >> 8);
      }
      if ((uVar1 >> 1 & 1) == 0) {
        pbVar17 = fr->wordpointer;
        uVar11 = fr->bitindex;
        uVar13 = (ulong)((uint)*pbVar17 << (ulong)(uVar11 & 0x1f) & 0xff);
        fr->ultmp = uVar13;
        uVar13 = (uVar13 | ((ulong)pbVar17[1] << ((ulong)uVar11 & 0x3f)) >> 8) << (uVar10 & 0x3f);
        fr->ultmp = uVar13 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar11 + uVar9) >> 3);
        fr->bitindex = uVar11 + uVar9 & 7;
        scf[0xb] = (int)(uVar13 >> 8);
        pbVar17 = fr->wordpointer;
        uVar11 = fr->bitindex;
        uVar13 = (ulong)((uint)*pbVar17 << (ulong)(uVar11 & 0x1f) & 0xff);
        fr->ultmp = uVar13;
        uVar13 = (uVar13 | ((ulong)pbVar17[1] << ((ulong)uVar11 & 0x3f)) >> 8) << (uVar10 & 0x3f);
        fr->ultmp = uVar13 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar11 + uVar9) >> 3);
        fr->bitindex = uVar11 + uVar9 & 7;
        scf[0xc] = (int)(uVar13 >> 8);
        pbVar17 = fr->wordpointer;
        uVar11 = fr->bitindex;
        uVar13 = (ulong)((uint)*pbVar17 << (ulong)(uVar11 & 0x1f) & 0xff);
        fr->ultmp = uVar13;
        uVar13 = (uVar13 | ((ulong)pbVar17[1] << ((ulong)uVar11 & 0x3f)) >> 8) << (uVar10 & 0x3f);
        fr->ultmp = uVar13 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar11 + uVar9) >> 3);
        fr->bitindex = uVar11 + uVar9 & 7;
        scf[0xd] = (int)(uVar13 >> 8);
        pbVar17 = fr->wordpointer;
        uVar11 = fr->bitindex;
        uVar13 = (ulong)((uint)*pbVar17 << (ulong)(uVar11 & 0x1f) & 0xff);
        fr->ultmp = uVar13;
        uVar13 = (uVar13 | ((ulong)pbVar17[1] << ((ulong)uVar11 & 0x3f)) >> 8) << (uVar10 & 0x3f);
        fr->ultmp = uVar13 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar11 + uVar9) >> 3);
        fr->bitindex = uVar11 + uVar9 & 7;
        scf[0xe] = (int)(uVar13 >> 8);
        pbVar17 = fr->wordpointer;
        uVar11 = fr->bitindex;
        uVar13 = (ulong)((uint)*pbVar17 << (ulong)(uVar11 & 0x1f) & 0xff);
        fr->ultmp = uVar13;
        uVar13 = (uVar13 | ((ulong)pbVar17[1] << ((ulong)uVar11 & 0x3f)) >> 8) << (uVar10 & 0x3f);
        iVar8 = iVar8 + uVar9 * 5;
        fr->ultmp = uVar13 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar11 + uVar9) >> 3);
        fr->bitindex = uVar11 + uVar9 & 7;
        scf[0xf] = (int)(uVar13 >> 8);
      }
      if ((uVar1 & 1) == 0) {
        pbVar17 = fr->wordpointer;
        uVar1 = fr->bitindex;
        uVar13 = (ulong)((uint)*pbVar17 << (ulong)(uVar1 & 0x1f) & 0xff);
        fr->ultmp = uVar13;
        uVar13 = (uVar13 | ((ulong)pbVar17[1] << ((ulong)uVar1 & 0x3f)) >> 8) << (uVar10 & 0x3f);
        fr->ultmp = uVar13 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar1 + uVar9) >> 3);
        fr->bitindex = uVar1 + uVar9 & 7;
        scf[0x10] = (int)(uVar13 >> 8);
        pbVar17 = fr->wordpointer;
        uVar1 = fr->bitindex;
        uVar13 = (ulong)((uint)*pbVar17 << (ulong)(uVar1 & 0x1f) & 0xff);
        fr->ultmp = uVar13;
        uVar13 = (uVar13 | ((ulong)pbVar17[1] << ((ulong)uVar1 & 0x3f)) >> 8) << (uVar10 & 0x3f);
        fr->ultmp = uVar13 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar1 + uVar9) >> 3);
        fr->bitindex = uVar1 + uVar9 & 7;
        scf[0x11] = (int)(uVar13 >> 8);
        pbVar17 = fr->wordpointer;
        uVar1 = fr->bitindex;
        uVar13 = (ulong)((uint)*pbVar17 << (ulong)(uVar1 & 0x1f) & 0xff);
        fr->ultmp = uVar13;
        uVar13 = (uVar13 | ((ulong)pbVar17[1] << ((ulong)uVar1 & 0x3f)) >> 8) << (uVar10 & 0x3f);
        fr->ultmp = uVar13 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar1 + uVar9) >> 3);
        fr->bitindex = uVar1 + uVar9 & 7;
        scf[0x12] = (int)(uVar13 >> 8);
        pbVar17 = fr->wordpointer;
        uVar1 = fr->bitindex;
        uVar13 = (ulong)((uint)*pbVar17 << (ulong)(uVar1 & 0x1f) & 0xff);
        fr->ultmp = uVar13;
        uVar13 = (uVar13 | ((ulong)pbVar17[1] << ((ulong)uVar1 & 0x3f)) >> 8) << (uVar10 & 0x3f);
        fr->ultmp = uVar13 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar1 + uVar9) >> 3);
        fr->bitindex = uVar1 + uVar9 & 7;
        scf[0x13] = (int)(uVar13 >> 8);
        pbVar17 = fr->wordpointer;
        uVar1 = fr->bitindex;
        uVar13 = (ulong)((uint)*pbVar17 << (ulong)(uVar1 & 0x1f) & 0xff);
        fr->ultmp = uVar13;
        uVar10 = (uVar13 | ((ulong)pbVar17[1] << ((ulong)uVar1 & 0x3f)) >> 8) << (uVar10 & 0x3f);
        piVar14 = scf + 0x15;
        fr->ultmp = uVar10 >> 8;
        fr->wordpointer = pbVar17 + ((int)(uVar1 + uVar9) >> 3);
        fr->bitindex = uVar1 + uVar9 & 7;
        scf[0x14] = (int)(uVar10 >> 8);
        iVar8 = iVar8 + uVar9 * 5;
      }
      else {
        piVar14 = scf + 0x15;
      }
    }
  }
  *piVar14 = 0;
  return iVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d99b0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x3d99b0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x3d99b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d99b0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d99b0` | **INT_ZEXT** | `(unique, 0x100005f1, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x3d99b0` | **INT_ZEXT** | `(unique, 0x100005f9, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x3d99bc` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x8202ca, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d99bc` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3d99bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000074, 8), (unique, 0x100005f1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3d99c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 10 | `0x3d99c0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x3d99c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x3d99c4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x3d99c4` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x8202ca, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3d99c4` | **PTRADD** | `(unique, 0x100005d4, 8)` | `(unique, 0x10000054, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x3d99c4` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x100005d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3d99c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005dc, 8), (unique, 0x100005f9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3d99c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 18 | `0x3d99cc` | **CBRANCH** | `` | `(ram, 0x3d9a68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3d99d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x3d99d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3d99d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer addition |
| 22 | `0x3d99d4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x3d99d4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x3d99e8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3d99ec` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x12, 4)` | Integer multiplication |
| 26 | `0x3d99f0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3d99f4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3d99f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x3d99f8` | **CBRANCH** | `` | `(ram, 0x3d9c58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3d99f8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x3d99fc` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x3d9a00` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 33 | `0x3d9a00` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3d9a04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 35 | `0x3d9a04` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x3d9a08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 37 | `0x3d9a0c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer addition |
| 38 | `0x3d9a10` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100006f1, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 39 | `0x3d9a10` | **CAST** | `(unique, 0x100006f1, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 40 | `0x3d9a14` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 41 | `0x3d9a14` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x3d9a14` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4088, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 43 | `0x3d9a14` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x3d9a18` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 45 | `0x3d9a18` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x3d9a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8)` | Store value to memory address |
| 47 | `0x3d9a20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3d9a20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x3d9a20` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x3d9a24` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x3d9a24` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3d9a28` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 53 | `0x3d9a28` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 54 | `0x3d9a2c` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x3d9a2c` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 56 | `0x3d9a30` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 57 | `0x3d9a30` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 58 | `0x3d9a34` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 59 | `0x3d9a38` | **INT_RIGHT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 60 | `0x3d9a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4080, 8)` | Store value to memory address |
| 61 | `0x3d9a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 62 | `0x3d9a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 63 | `0x3d9a48` | **INT_ADD** | `(unique, 0x100006fd, 8)` | `(unique, 0x100006f5, 8), (register, 0x4070, 8)` | Integer addition |
| 64 | `0x3d9a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 4)` | Store value to memory address |
| 65 | `0x3d9a48` | **SUBPIECE** | `(register, 0x4080, 4)` | `(unique, 0x10000601, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x3d9a48` | **INT_RIGHT** | `(unique, 0x10000601, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x3d9a48` | **CAST** | `(unique, 0x100006f5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 68 | `0x3d9a48` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006fd, 8)` | Type cast without changing bit representation |
| 69 | `0x3d9a4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer addition |
| 70 | `0x3d9a50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 71 | `0x3d9a50` | **SUBPIECE** | `(register, 0x4070, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x3d9a54` | **CBRANCH** | `` | `(ram, 0x3d9a00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3d9a58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3d9a5c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x4fd00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 75 | `0x3d9a60` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 76 | `0x3d9a64` | **BRANCH** | `` | `(ram, 0x3d9c5c, 1)` | Unconditional jump to target address |
| 77 | `0x3d9a68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 78 | `0x3d9a68` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3d9a6c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000071d, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 80 | `0x3d9a6c` | **CBRANCH** | `` | `(ram, 0x3d9d30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3d9a6c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x3d9a6c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x3d9a6c` | **CAST** | `(unique, 0x1000071d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 84 | `0x3d9a70` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x3d9a70` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 86 | `0x3d9a70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 87 | `0x3d9a70` | **CBRANCH** | `` | `(ram, 0x3d9e18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3d9a70` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x3d9a78` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 90 | `0x3d9a78` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3d9a80` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 92 | `0x3d9a80` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x3d9a80` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3d9a88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 95 | `0x3d9a8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4050, 4)` | Integer addition |
| 96 | `0x3d9a90` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000749, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 97 | `0x3d9a90` | **CAST** | `(unique, 0x10000749, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 98 | `0x3d9a94` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 99 | `0x3d9a94` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x3d9a94` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4080, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 101 | `0x3d9a94` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x3d9a98` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 103 | `0x3d9a98` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x3d9a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 105 | `0x3d9a9c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3d9aa0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3d9aa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x3d9aa0` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 109 | `0x3d9aa4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 110 | `0x3d9aa8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x3d9aa8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3d9aac` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4078, 8), (const, 0x3f, 8)` | Bitwise AND |
| 113 | `0x3d9aac` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 114 | `0x3d9ab0` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x3d9ab0` | **INT_OR** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 116 | `0x3d9ab4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 117 | `0x3d9ab4` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 118 | `0x3d9ab8` | **INT_RIGHT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 119 | `0x3d9abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 120 | `0x3d9abc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3d9ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 122 | `0x3d9ac0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3d9ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 124 | `0x3d9ac4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3d9ac8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4078, 4)` | Store value to memory address |
| 126 | `0x3d9ac8` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x10000609, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x3d9ac8` | **INT_RIGHT** | `(unique, 0x10000609, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x3d9acc` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 129 | `0x3d9acc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3d9ad0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 131 | `0x3d9ad0` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 132 | `0x3d9ad0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3d9ad4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 134 | `0x3d9ad8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4050, 4)` | Integer addition |
| 135 | `0x3d9adc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000074d, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 136 | `0x3d9adc` | **CAST** | `(unique, 0x1000074d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 137 | `0x3d9ae0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 138 | `0x3d9ae4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 139 | `0x3d9ae4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 140 | `0x3d9ae4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4080, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 141 | `0x3d9ae4` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 142 | `0x3d9ae8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 143 | `0x3d9ae8` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 144 | `0x3d9aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 145 | `0x3d9aec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3d9af0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3d9af0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x3d9af0` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 149 | `0x3d9af4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 150 | `0x3d9af4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x3d9af8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4078, 8), (const, 0x3f, 8)` | Bitwise AND |
| 152 | `0x3d9af8` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 153 | `0x3d9afc` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 154 | `0x3d9afc` | **INT_OR** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 155 | `0x3d9b00` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 156 | `0x3d9b00` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 157 | `0x3d9b04` | **INT_RIGHT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 158 | `0x3d9b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 159 | `0x3d9b08` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3d9b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 161 | `0x3d9b0c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3d9b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 163 | `0x3d9b10` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3d9b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4)` | Store value to memory address |
| 165 | `0x3d9b14` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x10000611, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x3d9b14` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3d9b14` | **INT_RIGHT** | `(unique, 0x10000611, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 168 | `0x3d9b18` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 169 | `0x3d9b18` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3d9b1c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 171 | `0x3d9b1c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 172 | `0x3d9b1c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3d9b20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 174 | `0x3d9b24` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4050, 4)` | Integer addition |
| 175 | `0x3d9b28` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000751, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 176 | `0x3d9b28` | **CAST** | `(unique, 0x10000751, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 177 | `0x3d9b2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 178 | `0x3d9b30` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 179 | `0x3d9b30` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x3d9b30` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4080, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 181 | `0x3d9b30` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 182 | `0x3d9b34` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 183 | `0x3d9b34` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 184 | `0x3d9b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 185 | `0x3d9b38` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3d9b3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x3d9b3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 188 | `0x3d9b3c` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x3d9b40` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 190 | `0x3d9b40` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x3d9b44` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4078, 8), (const, 0x3f, 8)` | Bitwise AND |
| 192 | `0x3d9b44` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 193 | `0x3d9b48` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 194 | `0x3d9b48` | **INT_OR** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 195 | `0x3d9b4c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 196 | `0x3d9b4c` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 197 | `0x3d9b50` | **INT_RIGHT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 198 | `0x3d9b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 199 | `0x3d9b54` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3d9b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 201 | `0x3d9b58` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3d9b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 203 | `0x3d9b5c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3d9b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4)` | Store value to memory address |
| 205 | `0x3d9b60` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x10000619, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x3d9b60` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x3d9b60` | **INT_RIGHT** | `(unique, 0x10000619, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 208 | `0x3d9b64` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 209 | `0x3d9b64` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3d9b68` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 211 | `0x3d9b68` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 212 | `0x3d9b68` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3d9b6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 214 | `0x3d9b70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4050, 4)` | Integer addition |
| 215 | `0x3d9b74` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000755, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 216 | `0x3d9b74` | **CAST** | `(unique, 0x10000755, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 217 | `0x3d9b78` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 218 | `0x3d9b7c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 219 | `0x3d9b7c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 220 | `0x3d9b7c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4080, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 221 | `0x3d9b7c` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 222 | `0x3d9b80` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 223 | `0x3d9b80` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 224 | `0x3d9b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 225 | `0x3d9b84` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3d9b88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x3d9b88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 228 | `0x3d9b88` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 229 | `0x3d9b8c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 230 | `0x3d9b8c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x3d9b90` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4078, 8), (const, 0x3f, 8)` | Bitwise AND |
| 232 | `0x3d9b90` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 233 | `0x3d9b94` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 234 | `0x3d9b94` | **INT_OR** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 235 | `0x3d9b98` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 236 | `0x3d9b98` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 237 | `0x3d9b9c` | **INT_RIGHT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 238 | `0x3d9ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 239 | `0x3d9ba0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3d9ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 241 | `0x3d9ba4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3d9ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 243 | `0x3d9ba8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3d9bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4)` | Store value to memory address |
| 245 | `0x3d9bac` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x10000621, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x3d9bac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x3d9bac` | **INT_RIGHT** | `(unique, 0x10000621, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 248 | `0x3d9bb0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 249 | `0x3d9bb0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3d9bb4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 251 | `0x3d9bb4` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 252 | `0x3d9bb4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3d9bb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 254 | `0x3d9bbc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4050, 4)` | Integer addition |
| 255 | `0x3d9bc0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000759, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 256 | `0x3d9bc0` | **CAST** | `(unique, 0x10000759, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 257 | `0x3d9bc4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 258 | `0x3d9bc8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 259 | `0x3d9bc8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 260 | `0x3d9bc8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4080, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 261 | `0x3d9bc8` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 262 | `0x3d9bcc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 263 | `0x3d9bcc` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 264 | `0x3d9bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 265 | `0x3d9bd0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3d9bd4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x3d9bd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 268 | `0x3d9bd4` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 269 | `0x3d9bd8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 270 | `0x3d9bd8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x3d9bdc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4078, 8), (const, 0x3f, 8)` | Bitwise AND |
| 272 | `0x3d9bdc` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 273 | `0x3d9be0` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 274 | `0x3d9be0` | **INT_OR** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 275 | `0x3d9be4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 276 | `0x3d9be4` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 277 | `0x3d9be8` | **INT_RIGHT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 278 | `0x3d9bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 279 | `0x3d9bec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x3d9bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 281 | `0x3d9bf0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3d9bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 283 | `0x3d9bf4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x3d9bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4)` | Store value to memory address |
| 285 | `0x3d9bf8` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x10000629, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 286 | `0x3d9bf8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3d9bf8` | **INT_RIGHT** | `(unique, 0x10000629, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 288 | `0x3d9bfc` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 289 | `0x3d9bfc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3d9c00` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 291 | `0x3d9c00` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 292 | `0x3d9c00` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3d9c04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 294 | `0x3d9c08` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4050, 4)` | Integer addition |
| 295 | `0x3d9c0c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000075d, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 296 | `0x3d9c0c` | **CAST** | `(unique, 0x1000075d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 297 | `0x3d9c10` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 298 | `0x3d9c10` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 299 | `0x3d9c10` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4080, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 300 | `0x3d9c10` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 301 | `0x3d9c14` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 302 | `0x3d9c14` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 303 | `0x3d9c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 304 | `0x3d9c18` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3d9c1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x3d9c1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 307 | `0x3d9c1c` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 308 | `0x3d9c20` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 309 | `0x3d9c20` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x3d9c24` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4078, 8), (const, 0x3f, 8)` | Bitwise AND |
| 311 | `0x3d9c24` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4088, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 312 | `0x3d9c28` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 313 | `0x3d9c28` | **INT_OR** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 314 | `0x3d9c2c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 315 | `0x3d9c2c` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 316 | `0x3d9c30` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer multiplication |
| 317 | `0x3d9c30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x7d00, 4)` | Integer addition |
| 318 | `0x3d9c34` | **INT_RIGHT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 319 | `0x3d9c38` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 320 | `0x3d9c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 321 | `0x3d9c3c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x3d9c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 323 | `0x3d9c40` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x3d9c44` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer multiplication |
| 325 | `0x3d9c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 326 | `0x3d9c48` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x3d9c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4)` | Store value to memory address |
| 328 | `0x3d9c4c` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x10000631, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x3d9c4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x3d9c4c` | **INT_RIGHT** | `(unique, 0x10000631, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 331 | `0x3d9c58` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 332 | `0x3d9c5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer subtraction |
| 333 | `0x3d9c5c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 334 | `0x3d9c5c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3d9c5c` | **MULTIEQUAL** | `(unique, 0x10000010, 4)` | `(unique, 0x79a00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3d9c5c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3d9c64` | **COPY** | `(unique, 0x100006e1, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 338 | `0x3d9c68` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 339 | `0x3d9c68` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100006e1, 8), (unique, 0x100006e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3d9c68` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3d9c6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 342 | `0x3d9c6c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 343 | `0x3d9c70` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 344 | `0x3d9c74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 345 | `0x3d9c78` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer addition |
| 346 | `0x3d9c7c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000705, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 347 | `0x3d9c7c` | **CAST** | `(unique, 0x10000705, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 348 | `0x3d9c80` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 349 | `0x3d9c80` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 350 | `0x3d9c80` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4010, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 351 | `0x3d9c80` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 352 | `0x3d9c84` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 353 | `0x3d9c84` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 354 | `0x3d9c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4010, 8)` | Store value to memory address |
| 355 | `0x3d9c8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x3d9c8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 357 | `0x3d9c8c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 358 | `0x3d9c90` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 359 | `0x3d9c90` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4090, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x3d9c94` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4000, 8), (const, 0x3f, 8)` | Bitwise AND |
| 361 | `0x3d9c94` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4018, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 362 | `0x3d9c98` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4000, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 363 | `0x3d9c98` | **INT_OR** | `(register, 0x4000, 8)` | `(register, 0x4010, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 364 | `0x3d9c9c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 365 | `0x3d9c9c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 366 | `0x3d9ca0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 367 | `0x3d9ca4` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 368 | `0x3d9ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 369 | `0x3d9cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 370 | `0x3d9cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 371 | `0x3d9cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4088, 8), (register, 0x4000, 4)` | Store value to memory address |
| 372 | `0x3d9cb4` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x10000639, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 373 | `0x3d9cb4` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x3d9cb4` | **INT_RIGHT** | `(unique, 0x10000639, 8)` | `(register, 0x4000, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 375 | `0x3d9cb8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 376 | `0x3d9cb8` | **CBRANCH** | `` | `(ram, 0x3d9c68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 377 | `0x3d9cb8` | **COPY** | `(unique, 0x100006e9, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 378 | `0x3d9cc0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 379 | `0x3d9cc8` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 380 | `0x3d9ccc` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 381 | `0x3d9ccc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x3d9cd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 383 | `0x3d9cd0` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 384 | `0x3d9cd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 385 | `0x3d9cd8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 386 | `0x3d9cdc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000709, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 387 | `0x3d9cdc` | **CAST** | `(unique, 0x10000709, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 388 | `0x3d9ce0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 389 | `0x3d9ce0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 390 | `0x3d9ce0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4000, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 391 | `0x3d9ce0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 392 | `0x3d9ce4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 393 | `0x3d9ce4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 394 | `0x3d9ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 395 | `0x3d9cec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x3d9cec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 397 | `0x3d9cec` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 398 | `0x3d9cf0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 399 | `0x3d9cf0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4088, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x3d9cf4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4090, 8), (const, 0x3f, 8)` | Bitwise AND |
| 401 | `0x3d9cf4` | **INT_LEFT** | `(register, 0x4090, 8)` | `(register, 0x4008, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 402 | `0x3d9cf8` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4090, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 403 | `0x3d9cf8` | **INT_OR** | `(register, 0x4090, 8)` | `(register, 0x4000, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 404 | `0x3d9cfc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 405 | `0x3d9cfc` | **INT_LEFT** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 406 | `0x3d9d00` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 407 | `0x3d9d04` | **INT_RIGHT** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 408 | `0x3d9d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4090, 8)` | Store value to memory address |
| 409 | `0x3d9d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 410 | `0x3d9d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 411 | `0x3d9d14` | **INT_ADD** | `(unique, 0x10000715, 8)` | `(unique, 0x1000070d, 8), (unique, 0x1000022c, 8)` | Integer addition |
| 412 | `0x3d9d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4090, 4)` | Store value to memory address |
| 413 | `0x3d9d14` | **SUBPIECE** | `(register, 0x4090, 4)` | `(unique, 0x10000641, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 414 | `0x3d9d14` | **INT_ADD** | `(unique, 0x1000022c, 8)` | `(register, 0x4080, 8), (unique, 0x8800, 8)` | Integer addition |
| 415 | `0x3d9d14` | **INT_RIGHT** | `(unique, 0x10000641, 8)` | `(register, 0x4090, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 416 | `0x3d9d14` | **CAST** | `(unique, 0x1000070d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 417 | `0x3d9d14` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000715, 8)` | Type cast without changing bit representation |
| 418 | `0x3d9d18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer addition |
| 419 | `0x3d9d1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (const, 0x4c, 4)` | Integer inequality comparison (!=) |
| 420 | `0x3d9d1c` | **SUBPIECE** | `(register, 0x4080, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 421 | `0x3d9d20` | **CBRANCH** | `` | `(ram, 0x3d9ccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 422 | `0x3d9d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000649, 8), (const, 0x0, 4)` | Store value to memory address |
| 423 | `0x3d9d24` | **INT_ADD** | `(unique, 0x10000234, 8)` | `(register, 0x4078, 8), (const, 0x13, 8)` | Integer addition |
| 424 | `0x3d9d24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (unique, 0x10000234, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x3d9d24` | **PTRADD** | `(unique, 0x10000649, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x3d9d24` | **PTRADD** | `(unique, 0x10000651, 8)` | `(unique, 0xc200, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x3d9d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000651, 8), (const, 0x0, 4)` | Store value to memory address |
| 428 | `0x3d9d28` | **INT_ADD** | `(unique, 0x10000244, 8)` | `(register, 0x4078, 8), (const, 0x15, 8)` | Integer addition |
| 429 | `0x3d9d28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (unique, 0x10000244, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x3d9d2c` | **BRANCH** | `` | `(ram, 0x3da2e8, 1)` | Unconditional jump to target address |
| 431 | `0x3d9d3c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 432 | `0x3d9d40` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x3d9d44` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x3d9d48` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x3d9d4c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 436 | `0x3d9d4c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x3d9d50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 438 | `0x3d9d50` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 439 | `0x3d9d54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 440 | `0x3d9d58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer addition |
| 441 | `0x3d9d5c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000721, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 442 | `0x3d9d5c` | **CAST** | `(unique, 0x10000721, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 443 | `0x3d9d60` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 444 | `0x3d9d60` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 445 | `0x3d9d60` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4080, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 446 | `0x3d9d60` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 447 | `0x3d9d64` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 448 | `0x3d9d64` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 449 | `0x3d9d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4080, 8)` | Store value to memory address |
| 450 | `0x3d9d6c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x3d9d6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 452 | `0x3d9d6c` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 453 | `0x3d9d70` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 454 | `0x3d9d70` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x3d9d74` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4078, 8), (const, 0x3f, 8)` | Bitwise AND |
| 456 | `0x3d9d74` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4088, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 457 | `0x3d9d78` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 458 | `0x3d9d78` | **INT_OR** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 459 | `0x3d9d7c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 460 | `0x3d9d7c` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 461 | `0x3d9d80` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 462 | `0x3d9d84` | **INT_RIGHT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 463 | `0x3d9d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4078, 8)` | Store value to memory address |
| 464 | `0x3d9d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 465 | `0x3d9d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 466 | `0x3d9d94` | **INT_ADD** | `(unique, 0x1000072d, 8)` | `(unique, 0x10000725, 8), (register, 0x4068, 8)` | Integer addition |
| 467 | `0x3d9d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 4)` | Store value to memory address |
| 468 | `0x3d9d94` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x10000659, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 469 | `0x3d9d94` | **INT_RIGHT** | `(unique, 0x10000659, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 470 | `0x3d9d94` | **CAST** | `(unique, 0x10000725, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 471 | `0x3d9d94` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000072d, 8)` | Type cast without changing bit representation |
| 472 | `0x3d9d98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer addition |
| 473 | `0x3d9d9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (const, 0x2c, 4)` | Integer inequality comparison (!=) |
| 474 | `0x3d9d9c` | **SUBPIECE** | `(register, 0x4068, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 475 | `0x3d9da0` | **CBRANCH** | `` | `(ram, 0x3d9d4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 476 | `0x3d9da4` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 477 | `0x3d9dac` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 478 | `0x3d9dac` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x3d9db0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 480 | `0x3d9db0` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 481 | `0x3d9db4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 482 | `0x3d9db8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 483 | `0x3d9dbc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000735, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 484 | `0x3d9dbc` | **CAST** | `(unique, 0x10000735, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 485 | `0x3d9dc0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 486 | `0x3d9dc0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 487 | `0x3d9dc0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4088, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 488 | `0x3d9dc0` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 489 | `0x3d9dc4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 490 | `0x3d9dc4` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 491 | `0x3d9dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8)` | Store value to memory address |
| 492 | `0x3d9dcc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x3d9dcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 494 | `0x3d9dcc` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 495 | `0x3d9dd0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 496 | `0x3d9dd0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x3d9dd4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 498 | `0x3d9dd4` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 499 | `0x3d9dd8` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 500 | `0x3d9dd8` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 501 | `0x3d9ddc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 502 | `0x3d9ddc` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 503 | `0x3d9de0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 504 | `0x3d9de4` | **INT_RIGHT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 505 | `0x3d9de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4080, 8)` | Store value to memory address |
| 506 | `0x3d9dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 507 | `0x3d9df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 508 | `0x3d9df4` | **INT_ADD** | `(unique, 0x10000741, 8)` | `(unique, 0x10000739, 8), (unique, 0x1000026c, 8)` | Integer addition |
| 509 | `0x3d9df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 4)` | Store value to memory address |
| 510 | `0x3d9df4` | **SUBPIECE** | `(register, 0x4080, 4)` | `(unique, 0x10000661, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 511 | `0x3d9df4` | **INT_ADD** | `(unique, 0x1000026c, 8)` | `(register, 0x4068, 8), (const, 0x2c, 8)` | Integer addition |
| 512 | `0x3d9df4` | **INT_RIGHT** | `(unique, 0x10000661, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 513 | `0x3d9df4` | **CAST** | `(unique, 0x10000739, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 514 | `0x3d9df4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000741, 8)` | Type cast without changing bit representation |
| 515 | `0x3d9df8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer addition |
| 516 | `0x3d9dfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| 517 | `0x3d9dfc` | **SUBPIECE** | `(register, 0x4068, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 518 | `0x3d9e00` | **CBRANCH** | `` | `(ram, 0x3d9dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 519 | `0x3d9e0c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x15, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x3d9e10` | **INT_ADD** | `(unique, 0x51200, 4)` | `(unique, 0x10000034, 4), (unique, 0x10000040, 4)` | Integer addition |
| 521 | `0x3d9e10` | **INT_MULT** | `(unique, 0x10000034, 4)` | `(register, 0x4048, 4), (const, 0xa, 4)` | Integer multiplication |
| 522 | `0x3d9e10` | **INT_MULT** | `(unique, 0x10000040, 4)` | `(register, 0x4050, 4), (const, 0xb, 4)` | Integer multiplication |
| 523 | `0x3d9e14` | **BRANCH** | `` | `(ram, 0x3da2e8, 1)` | Unconditional jump to target address |
| 524 | `0x3d9e18` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 525 | `0x3d9e1c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 526 | `0x3d9e1c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 527 | `0x3d9e1c` | **INT_EQUAL** | `(unique, 0x100005ec, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 528 | `0x3d9e1c` | **CBRANCH** | `` | `(ram, 0x3d9fb0, 1), (unique, 0x100005ec, 1)` | Conditional branch based on boolean condition |
| 529 | `0x3d9e1c` | **MULTIEQUAL** | `(unique, 0x100005ed, 4)` | `(register, 0x4040, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x3d9e24` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 531 | `0x3d9e24` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x3d9e2c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 533 | `0x3d9e2c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 534 | `0x3d9e2c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x3d9e34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 536 | `0x3d9e38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4050, 4)` | Integer addition |
| 537 | `0x3d9e3c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000761, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 538 | `0x3d9e3c` | **CAST** | `(unique, 0x10000761, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 539 | `0x3d9e40` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 540 | `0x3d9e40` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 541 | `0x3d9e40` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4088, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 542 | `0x3d9e40` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 543 | `0x3d9e44` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 544 | `0x3d9e44` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 545 | `0x3d9e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4088, 8)` | Store value to memory address |
| 546 | `0x3d9e48` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x3d9e4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x3d9e4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 549 | `0x3d9e4c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 550 | `0x3d9e50` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 551 | `0x3d9e54` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 552 | `0x3d9e54` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x3d9e58` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 554 | `0x3d9e58` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4010, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 555 | `0x3d9e5c` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 556 | `0x3d9e5c` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 557 | `0x3d9e60` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 558 | `0x3d9e60` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 559 | `0x3d9e64` | **INT_RIGHT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 560 | `0x3d9e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 561 | `0x3d9e68` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x3d9e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 563 | `0x3d9e6c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x3d9e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 565 | `0x3d9e70` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x3d9e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4080, 4)` | Store value to memory address |
| 567 | `0x3d9e74` | **SUBPIECE** | `(register, 0x4080, 4)` | `(unique, 0x10000669, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 568 | `0x3d9e74` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x3d9e74` | **INT_RIGHT** | `(unique, 0x10000669, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 570 | `0x3d9e78` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 571 | `0x3d9e78` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x3d9e7c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 573 | `0x3d9e7c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 574 | `0x3d9e7c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x3d9e80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 576 | `0x3d9e84` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4050, 4)` | Integer addition |
| 577 | `0x3d9e88` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000765, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 578 | `0x3d9e88` | **CAST** | `(unique, 0x10000765, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 579 | `0x3d9e8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 580 | `0x3d9e90` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 581 | `0x3d9e90` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 582 | `0x3d9e90` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4088, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 583 | `0x3d9e90` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 584 | `0x3d9e94` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 585 | `0x3d9e94` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 586 | `0x3d9e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4088, 8)` | Store value to memory address |
| 587 | `0x3d9e98` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x3d9e9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x3d9e9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 590 | `0x3d9e9c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 591 | `0x3d9ea0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 592 | `0x3d9ea0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x3d9ea4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 594 | `0x3d9ea4` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4010, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 595 | `0x3d9ea8` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 596 | `0x3d9ea8` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 597 | `0x3d9eac` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 598 | `0x3d9eac` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 599 | `0x3d9eb0` | **INT_RIGHT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 600 | `0x3d9eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 601 | `0x3d9eb4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x3d9eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 603 | `0x3d9eb8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x3d9ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 605 | `0x3d9ebc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x3d9ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4080, 4)` | Store value to memory address |
| 607 | `0x3d9ec0` | **SUBPIECE** | `(register, 0x4080, 4)` | `(unique, 0x10000671, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 608 | `0x3d9ec0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x3d9ec0` | **INT_RIGHT** | `(unique, 0x10000671, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 610 | `0x3d9ec4` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 611 | `0x3d9ec4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x3d9ec8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 613 | `0x3d9ec8` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 614 | `0x3d9ec8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x3d9ecc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 616 | `0x3d9ed0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4050, 4)` | Integer addition |
| 617 | `0x3d9ed4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000769, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 618 | `0x3d9ed4` | **CAST** | `(unique, 0x10000769, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 619 | `0x3d9ed8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 620 | `0x3d9edc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 621 | `0x3d9edc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 622 | `0x3d9edc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4088, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 623 | `0x3d9edc` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 624 | `0x3d9ee0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 625 | `0x3d9ee0` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 626 | `0x3d9ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4088, 8)` | Store value to memory address |
| 627 | `0x3d9ee4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x3d9ee8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x3d9ee8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 630 | `0x3d9ee8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 631 | `0x3d9eec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 632 | `0x3d9eec` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x3d9ef0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 634 | `0x3d9ef0` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4010, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 635 | `0x3d9ef4` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 636 | `0x3d9ef4` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 637 | `0x3d9ef8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 638 | `0x3d9ef8` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 639 | `0x3d9efc` | **INT_RIGHT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 640 | `0x3d9f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 641 | `0x3d9f00` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x3d9f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 643 | `0x3d9f04` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x3d9f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 645 | `0x3d9f08` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x3d9f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4080, 4)` | Store value to memory address |
| 647 | `0x3d9f0c` | **SUBPIECE** | `(register, 0x4080, 4)` | `(unique, 0x10000679, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 648 | `0x3d9f0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x3d9f0c` | **INT_RIGHT** | `(unique, 0x10000679, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 650 | `0x3d9f10` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 651 | `0x3d9f10` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x3d9f14` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 653 | `0x3d9f14` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 654 | `0x3d9f14` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x3d9f18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 656 | `0x3d9f1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4050, 4)` | Integer addition |
| 657 | `0x3d9f20` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000076d, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 658 | `0x3d9f20` | **CAST** | `(unique, 0x1000076d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 659 | `0x3d9f24` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 660 | `0x3d9f28` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 661 | `0x3d9f28` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 662 | `0x3d9f28` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4088, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 663 | `0x3d9f28` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 664 | `0x3d9f2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 665 | `0x3d9f2c` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 666 | `0x3d9f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4088, 8)` | Store value to memory address |
| 667 | `0x3d9f30` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x3d9f34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x3d9f34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 670 | `0x3d9f34` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 671 | `0x3d9f38` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 672 | `0x3d9f38` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x3d9f3c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 674 | `0x3d9f3c` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4010, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 675 | `0x3d9f40` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 676 | `0x3d9f40` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 677 | `0x3d9f44` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 678 | `0x3d9f44` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 679 | `0x3d9f48` | **INT_RIGHT** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 680 | `0x3d9f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 681 | `0x3d9f4c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x3d9f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 683 | `0x3d9f50` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x3d9f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 685 | `0x3d9f54` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x3d9f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4080, 4)` | Store value to memory address |
| 687 | `0x3d9f58` | **SUBPIECE** | `(register, 0x4080, 4)` | `(unique, 0x10000681, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 688 | `0x3d9f58` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x3d9f58` | **INT_RIGHT** | `(unique, 0x10000681, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 690 | `0x3d9f5c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 691 | `0x3d9f5c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x3d9f60` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 693 | `0x3d9f60` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 694 | `0x3d9f60` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x3d9f64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 696 | `0x3d9f68` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4050, 4)` | Integer addition |
| 697 | `0x3d9f6c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000771, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 698 | `0x3d9f6c` | **CAST** | `(unique, 0x10000771, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 699 | `0x3d9f70` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 700 | `0x3d9f70` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 701 | `0x3d9f70` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4088, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 702 | `0x3d9f70` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 703 | `0x3d9f74` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 704 | `0x3d9f74` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 705 | `0x3d9f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4088, 8)` | Store value to memory address |
| 706 | `0x3d9f78` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x3d9f7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x3d9f7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 709 | `0x3d9f7c` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 710 | `0x3d9f80` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 711 | `0x3d9f80` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x3d9f84` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 713 | `0x3d9f84` | **INT_LEFT** | `(register, 0x4080, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 714 | `0x3d9f88` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 715 | `0x3d9f88` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 716 | `0x3d9f8c` | **INT_MULT** | `(unique, 0x10000028, 4)` | `(register, 0x4050, 4), (const, 0x5, 4)` | Integer multiplication |
| 717 | `0x3d9f90` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 718 | `0x3d9f90` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4080, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 719 | `0x3d9f94` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 720 | `0x3d9f98` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 721 | `0x3d9f9c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100005ed, 4), (unique, 0x10000028, 4)` | Integer addition |
| 722 | `0x3d9fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8)` | Store value to memory address |
| 723 | `0x3d9fa0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x3d9fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 725 | `0x3d9fa4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x3d9fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 727 | `0x3d9fa8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x3d9fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 729 | `0x3d9fac` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x10000689, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 730 | `0x3d9fac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x3d9fac` | **INT_RIGHT** | `(unique, 0x10000689, 8)` | `(register, 0x4050, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 732 | `0x3d9fb0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 733 | `0x3d9fb0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 734 | `0x3d9fb0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 735 | `0x3d9fb0` | **CBRANCH** | `` | `(ram, 0x3da150, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 736 | `0x3d9fb0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x100005ed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x3d9fbc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 738 | `0x3d9fbc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x3d9fc4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 740 | `0x3d9fc4` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 741 | `0x3d9fc4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x3d9fcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 743 | `0x3d9fd0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer addition |
| 744 | `0x3d9fd4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000789, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 745 | `0x3d9fd4` | **CAST** | `(unique, 0x10000789, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 746 | `0x3d9fd8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 747 | `0x3d9fd8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 748 | `0x3d9fd8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4078, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 749 | `0x3d9fd8` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 750 | `0x3d9fdc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 751 | `0x3d9fdc` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 752 | `0x3d9fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 753 | `0x3d9fe0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x3d9fe4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 755 | `0x3d9fe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 756 | `0x3d9fe4` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 757 | `0x3d9fe8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 758 | `0x3d9fec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 759 | `0x3d9fec` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 760 | `0x3d9ff0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4070, 8), (const, 0x3f, 8)` | Bitwise AND |
| 761 | `0x3d9ff0` | **INT_LEFT** | `(register, 0x4070, 8)` | `(register, 0x4088, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 762 | `0x3d9ff4` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4070, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 763 | `0x3d9ff4` | **INT_OR** | `(register, 0x4070, 8)` | `(register, 0x4078, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 764 | `0x3d9ff8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 765 | `0x3d9ff8` | **INT_LEFT** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 766 | `0x3d9ffc` | **INT_RIGHT** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 767 | `0x3da000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 8)` | Store value to memory address |
| 768 | `0x3da000` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x3da004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 770 | `0x3da004` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x3da008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 772 | `0x3da008` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x3da00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4070, 4)` | Store value to memory address |
| 774 | `0x3da00c` | **SUBPIECE** | `(register, 0x4070, 4)` | `(unique, 0x10000691, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 775 | `0x3da00c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 776 | `0x3da00c` | **INT_RIGHT** | `(unique, 0x10000691, 8)` | `(register, 0x4070, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 777 | `0x3da010` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 778 | `0x3da010` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x3da014` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 780 | `0x3da014` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 781 | `0x3da014` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x3da018` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 783 | `0x3da01c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer addition |
| 784 | `0x3da020` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000078d, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 785 | `0x3da020` | **CAST** | `(unique, 0x1000078d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 786 | `0x3da024` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 787 | `0x3da028` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 788 | `0x3da028` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 789 | `0x3da028` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4078, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 790 | `0x3da028` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 791 | `0x3da02c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 792 | `0x3da02c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 793 | `0x3da030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 794 | `0x3da030` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x3da034` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 796 | `0x3da034` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 797 | `0x3da034` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 798 | `0x3da038` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 799 | `0x3da038` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 800 | `0x3da03c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4070, 8), (const, 0x3f, 8)` | Bitwise AND |
| 801 | `0x3da03c` | **INT_LEFT** | `(register, 0x4070, 8)` | `(register, 0x4088, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 802 | `0x3da040` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4070, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 803 | `0x3da040` | **INT_OR** | `(register, 0x4070, 8)` | `(register, 0x4078, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 804 | `0x3da044` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 805 | `0x3da044` | **INT_LEFT** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 806 | `0x3da048` | **INT_RIGHT** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 807 | `0x3da04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 8)` | Store value to memory address |
| 808 | `0x3da04c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x3da050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 810 | `0x3da050` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x3da054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 812 | `0x3da054` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x3da058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4070, 4)` | Store value to memory address |
| 814 | `0x3da058` | **SUBPIECE** | `(register, 0x4070, 4)` | `(unique, 0x10000699, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 815 | `0x3da058` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 816 | `0x3da058` | **INT_RIGHT** | `(unique, 0x10000699, 8)` | `(register, 0x4070, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 817 | `0x3da05c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 818 | `0x3da05c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x3da060` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 820 | `0x3da060` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 821 | `0x3da060` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x3da064` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 823 | `0x3da068` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer addition |
| 824 | `0x3da06c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000791, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 825 | `0x3da06c` | **CAST** | `(unique, 0x10000791, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 826 | `0x3da070` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 827 | `0x3da074` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 828 | `0x3da074` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 829 | `0x3da074` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4078, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 830 | `0x3da074` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 831 | `0x3da078` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 832 | `0x3da078` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 833 | `0x3da07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 834 | `0x3da07c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x3da080` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 836 | `0x3da080` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 837 | `0x3da080` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 838 | `0x3da084` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 839 | `0x3da084` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 840 | `0x3da088` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4070, 8), (const, 0x3f, 8)` | Bitwise AND |
| 841 | `0x3da088` | **INT_LEFT** | `(register, 0x4070, 8)` | `(register, 0x4088, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 842 | `0x3da08c` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4070, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 843 | `0x3da08c` | **INT_OR** | `(register, 0x4070, 8)` | `(register, 0x4078, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 844 | `0x3da090` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 845 | `0x3da090` | **INT_LEFT** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 846 | `0x3da094` | **INT_RIGHT** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 847 | `0x3da098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 8)` | Store value to memory address |
| 848 | `0x3da098` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x3da09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 850 | `0x3da09c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x3da0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 852 | `0x3da0a0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x3da0a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4070, 4)` | Store value to memory address |
| 854 | `0x3da0a4` | **SUBPIECE** | `(register, 0x4070, 4)` | `(unique, 0x100006a1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 855 | `0x3da0a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 856 | `0x3da0a4` | **INT_RIGHT** | `(unique, 0x100006a1, 8)` | `(register, 0x4070, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 857 | `0x3da0a8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 858 | `0x3da0a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x3da0ac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 860 | `0x3da0ac` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 861 | `0x3da0ac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x3da0b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 863 | `0x3da0b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer addition |
| 864 | `0x3da0b8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000795, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 865 | `0x3da0b8` | **CAST** | `(unique, 0x10000795, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 866 | `0x3da0bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 867 | `0x3da0c0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 868 | `0x3da0c0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 869 | `0x3da0c0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4078, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 870 | `0x3da0c0` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 871 | `0x3da0c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 872 | `0x3da0c4` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 873 | `0x3da0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 874 | `0x3da0c8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x3da0cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x3da0cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 877 | `0x3da0cc` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 878 | `0x3da0d0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 879 | `0x3da0d0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 880 | `0x3da0d4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4070, 8), (const, 0x3f, 8)` | Bitwise AND |
| 881 | `0x3da0d4` | **INT_LEFT** | `(register, 0x4070, 8)` | `(register, 0x4088, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 882 | `0x3da0d8` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4070, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 883 | `0x3da0d8` | **INT_OR** | `(register, 0x4070, 8)` | `(register, 0x4078, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 884 | `0x3da0dc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 885 | `0x3da0dc` | **INT_LEFT** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 886 | `0x3da0e0` | **INT_RIGHT** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 887 | `0x3da0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 8)` | Store value to memory address |
| 888 | `0x3da0e4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x3da0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 890 | `0x3da0e8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x3da0ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 892 | `0x3da0ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x3da0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4070, 4)` | Store value to memory address |
| 894 | `0x3da0f0` | **SUBPIECE** | `(register, 0x4070, 4)` | `(unique, 0x100006a9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 895 | `0x3da0f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 896 | `0x3da0f0` | **INT_RIGHT** | `(unique, 0x100006a9, 8)` | `(register, 0x4070, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 897 | `0x3da0f4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 898 | `0x3da0f4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x3da0f8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 900 | `0x3da0f8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 901 | `0x3da0f8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x3da0fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 903 | `0x3da100` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer addition |
| 904 | `0x3da104` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000799, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 905 | `0x3da104` | **CAST** | `(unique, 0x10000799, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 906 | `0x3da108` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 907 | `0x3da108` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 908 | `0x3da10c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 909 | `0x3da10c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 910 | `0x3da10c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4078, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 911 | `0x3da10c` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 912 | `0x3da110` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 913 | `0x3da110` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 914 | `0x3da114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 915 | `0x3da114` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x3da118` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 917 | `0x3da118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 918 | `0x3da118` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 919 | `0x3da11c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4070, 8), (const, 0x3f, 8)` | Bitwise AND |
| 920 | `0x3da11c` | **INT_LEFT** | `(register, 0x4068, 8)` | `(register, 0x4080, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 921 | `0x3da120` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4068, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 922 | `0x3da120` | **INT_OR** | `(register, 0x4070, 8)` | `(register, 0x4078, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 923 | `0x3da124` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 924 | `0x3da124` | **INT_LEFT** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 925 | `0x3da128` | **INT_MULT** | `(unique, 0x1000002c, 4)` | `(register, 0x4048, 4), (const, 0x5, 4)` | Integer multiplication |
| 926 | `0x3da12c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 927 | `0x3da130` | **INT_RIGHT** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 928 | `0x3da134` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x15, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 929 | `0x3da138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 8)` | Store value to memory address |
| 930 | `0x3da138` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x3da13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 932 | `0x3da13c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x3da140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 934 | `0x3da140` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x3da144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4070, 4)` | Store value to memory address |
| 936 | `0x3da144` | **SUBPIECE** | `(register, 0x4070, 4)` | `(unique, 0x100006b1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 937 | `0x3da144` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 938 | `0x3da144` | **INT_RIGHT** | `(unique, 0x100006b1, 8)` | `(register, 0x4070, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 939 | `0x3da148` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000047, 4), (unique, 0x1000002c, 4)` | Integer addition |
| 940 | `0x3da14c` | **BRANCH** | `` | `(ram, 0x3da2e8, 1)` | Unconditional jump to target address |
| 941 | `0x3da154` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 942 | `0x3da154` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x3da15c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 944 | `0x3da15c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 945 | `0x3da15c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x3da164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 947 | `0x3da168` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer addition |
| 948 | `0x3da16c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000775, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 949 | `0x3da16c` | **CAST** | `(unique, 0x10000775, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 950 | `0x3da170` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 951 | `0x3da170` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 952 | `0x3da170` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4080, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 953 | `0x3da170` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 954 | `0x3da174` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 955 | `0x3da174` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 956 | `0x3da178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 957 | `0x3da178` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x3da17c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 959 | `0x3da17c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 960 | `0x3da17c` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 961 | `0x3da180` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 962 | `0x3da184` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 963 | `0x3da184` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 964 | `0x3da188` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4078, 8), (const, 0x3f, 8)` | Bitwise AND |
| 965 | `0x3da188` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 966 | `0x3da18c` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 967 | `0x3da18c` | **INT_OR** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 968 | `0x3da190` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 969 | `0x3da190` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 970 | `0x3da194` | **INT_RIGHT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 971 | `0x3da198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 972 | `0x3da198` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x3da19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 974 | `0x3da19c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x3da1a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 976 | `0x3da1a0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x3da1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4)` | Store value to memory address |
| 978 | `0x3da1a4` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x100006b9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 979 | `0x3da1a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 980 | `0x3da1a4` | **INT_RIGHT** | `(unique, 0x100006b9, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 981 | `0x3da1a8` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 982 | `0x3da1a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x3da1ac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 984 | `0x3da1ac` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 985 | `0x3da1ac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x3da1b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 987 | `0x3da1b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer addition |
| 988 | `0x3da1b8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000779, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 989 | `0x3da1b8` | **CAST** | `(unique, 0x10000779, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 990 | `0x3da1bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 991 | `0x3da1c0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 992 | `0x3da1c0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 993 | `0x3da1c0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4080, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 994 | `0x3da1c0` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 995 | `0x3da1c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 996 | `0x3da1c4` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 997 | `0x3da1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 998 | `0x3da1c8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x3da1cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1000 | `0x3da1cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1001 | `0x3da1cc` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1002 | `0x3da1d0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 1003 | `0x3da1d0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1004 | `0x3da1d4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4078, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1005 | `0x3da1d4` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1006 | `0x3da1d8` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1007 | `0x3da1d8` | **INT_OR** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 1008 | `0x3da1dc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1009 | `0x3da1dc` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1010 | `0x3da1e0` | **INT_RIGHT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 1011 | `0x3da1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 1012 | `0x3da1e4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x3da1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 1014 | `0x3da1e8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x3da1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1016 | `0x3da1ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x3da1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4)` | Store value to memory address |
| 1018 | `0x3da1f0` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x100006c1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1019 | `0x3da1f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1020 | `0x3da1f0` | **INT_RIGHT** | `(unique, 0x100006c1, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1021 | `0x3da1f4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1022 | `0x3da1f4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x3da1f8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1024 | `0x3da1f8` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 1025 | `0x3da1f8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x3da1fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 1027 | `0x3da200` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer addition |
| 1028 | `0x3da204` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000077d, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 1029 | `0x3da204` | **CAST** | `(unique, 0x1000077d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1030 | `0x3da208` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1031 | `0x3da20c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1032 | `0x3da20c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1033 | `0x3da20c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4080, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1034 | `0x3da20c` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1035 | `0x3da210` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 1036 | `0x3da210` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1037 | `0x3da214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 1038 | `0x3da214` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x3da218` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1040 | `0x3da218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1041 | `0x3da218` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1042 | `0x3da21c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 1043 | `0x3da21c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1044 | `0x3da220` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4078, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1045 | `0x3da220` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1046 | `0x3da224` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1047 | `0x3da224` | **INT_OR** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 1048 | `0x3da228` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1049 | `0x3da228` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1050 | `0x3da22c` | **INT_RIGHT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 1051 | `0x3da230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 1052 | `0x3da230` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x3da234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 1054 | `0x3da234` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x3da238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1056 | `0x3da238` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x3da23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4)` | Store value to memory address |
| 1058 | `0x3da23c` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x100006c9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1059 | `0x3da23c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1060 | `0x3da23c` | **INT_RIGHT** | `(unique, 0x100006c9, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1061 | `0x3da240` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1062 | `0x3da240` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x3da244` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1064 | `0x3da244` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 1065 | `0x3da244` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x3da248` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 1067 | `0x3da24c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer addition |
| 1068 | `0x3da250` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000781, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 1069 | `0x3da250` | **CAST** | `(unique, 0x10000781, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1070 | `0x3da254` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1071 | `0x3da258` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1072 | `0x3da258` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1073 | `0x3da258` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4080, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1074 | `0x3da258` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1075 | `0x3da25c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 1076 | `0x3da25c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1077 | `0x3da260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 1078 | `0x3da260` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x3da264` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1080 | `0x3da264` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1081 | `0x3da264` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1082 | `0x3da268` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 1083 | `0x3da268` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1084 | `0x3da26c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4078, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1085 | `0x3da26c` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4090, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1086 | `0x3da270` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1087 | `0x3da270` | **INT_OR** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 1088 | `0x3da274` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1089 | `0x3da274` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1090 | `0x3da278` | **INT_RIGHT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 1091 | `0x3da27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 1092 | `0x3da27c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x3da280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 1094 | `0x3da280` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x3da284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1096 | `0x3da284` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x3da288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4)` | Store value to memory address |
| 1098 | `0x3da288` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x100006d1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1099 | `0x3da288` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1100 | `0x3da288` | **INT_RIGHT** | `(unique, 0x100006d1, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1101 | `0x3da28c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1102 | `0x3da28c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x3da290` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1104 | `0x3da290` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 1105 | `0x3da290` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x3da294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 1107 | `0x3da298` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer addition |
| 1108 | `0x3da29c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000785, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 1109 | `0x3da29c` | **CAST** | `(unique, 0x10000785, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1110 | `0x3da2a0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1111 | `0x3da2a0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1112 | `0x3da2a0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4080, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1113 | `0x3da2a0` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1114 | `0x3da2a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 1115 | `0x3da2a4` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1116 | `0x3da2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 1117 | `0x3da2a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x3da2ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1119 | `0x3da2ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1120 | `0x3da2ac` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1121 | `0x3da2b0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 1122 | `0x3da2b0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1123 | `0x3da2b4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4078, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1124 | `0x3da2b4` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4088, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1125 | `0x3da2b8` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1126 | `0x3da2b8` | **INT_OR** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 1127 | `0x3da2bc` | **INT_MULT** | `(unique, 0x10000030, 4)` | `(register, 0x4048, 4), (const, 0x5, 4)` | Integer multiplication |
| 1128 | `0x3da2c0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1129 | `0x3da2c0` | **INT_LEFT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1130 | `0x3da2c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1131 | `0x3da2c8` | **INT_RIGHT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 1132 | `0x3da2cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x10000030, 4)` | Integer addition |
| 1133 | `0x3da2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 1134 | `0x3da2d0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x3da2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 1136 | `0x3da2d4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x3da2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1138 | `0x3da2d8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x3da2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4)` | Store value to memory address |
| 1140 | `0x3da2dc` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x100006d9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1141 | `0x3da2dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1142 | `0x3da2dc` | **INT_RIGHT** | `(unique, 0x100006d9, 8)` | `(register, 0x4078, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1143 | `0x3da2e0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 1144 | `0x3da2e0` | **INT_EQUAL** | `(unique, 0x1000004b, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1145 | `0x3da2e0` | **CBRANCH** | `` | `(ram, 0x3d9fb8, 1), (unique, 0x1000004b, 1)` | Conditional branch based on boolean condition |
| 1146 | `0x3da2e0` | **MULTIEQUAL** | `(unique, 0x10000047, 4)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x3da2e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x15, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1148 | `0x3da2e8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x3da2e8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000010, 4), (unique, 0x23d00, 4), (unique, 0x10000047, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x3da2ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (const, 0x0, 4)` | Store value to memory address |
| 1151 | `0x3da2f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1152 | `0x3da2f0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 24 | 3246 | 3222 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 27 | 3295 | 3268 |
| uVar7 | (register, 0x4000, 8) | ? | — | 232 | 3572 | 3340 |
| uVar7 | (register, 0x4010, 8) | ? | — | 211 | 230 | 19 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 1278 | 3226 | 1948 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 1669 | 3376 | 1707 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 2077 | 3231 | 1154 |
| iVar8 | (unique, 0x4fd00, 4) | ? | — | 69 | 3273 | 3204 |
| iVar8 | (unique, 0x4fd00, 4) | ? | — | 846 | 3560 | 2714 |
| iVar8 | (unique, 0x51200, 4) | ? | — | 2312 | 3226 | 914 |
| iVar8 | (unique, 0x79a00, 4) | ? | — | 173 | 3273 | 3100 |
| iVar8 | (unique, 0x10000010, 4) | ? | — | 3226 | 3273 | 47 |
| iVar8 | (unique, 0x10000047, 4) | ? | — | 1278 | 3376 | 2098 |
| iVar8 | (unique, 0x100005ed, 4) | ? | — | 2077 | 3560 | 1483 |
| iVar8 | (register, 0x4040, 4) | ? | — | 2733 | 3226 | 493 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1669 | 3376 | 1707 |
| iVar8 | (register, 0x4040, 4) | ? | — | 3232 | 3560 | 328 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 99 | 3596 | 3497 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 200 | 3599 | 3399 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 283 | 3600 | 3317 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 369 | 3603 | 3234 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 2136 | 2150 | 14 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 2222 | 2236 | 14 |
| uVar1 | (unique, 0x49a00, 4) | ? | — | 883 | 898 | 15 |
| uVar1 | (unique, 0x49a00, 4) | ? | — | 961 | 977 | 16 |
| uVar1 | (unique, 0x49a00, 4) | ? | — | 1038 | 1054 | 16 |
| uVar1 | (unique, 0x49a00, 4) | ? | — | 1115 | 1131 | 16 |
| uVar1 | (unique, 0x49a00, 4) | ? | — | 1192 | 1216 | 24 |
| ppuVar2 | (unique, 0x24100, 8) | ? | — | 89 | 3388 | 3299 |
| ppuVar2 | (unique, 0x24100, 8) | ? | — | 2134 | 3444 | 1310 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 112 | 3390 | 3278 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 2157 | 3446 | 1289 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 392 | 407 | 15 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 470 | 486 | 16 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 547 | 563 | 16 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 624 | 640 | 16 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 701 | 717 | 16 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 778 | 792 | 14 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 1709 | 1724 | 15 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 1787 | 1803 | 16 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 1864 | 1880 | 16 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 1941 | 1957 | 16 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 2018 | 2032 | 14 |
| fr | (register, 0x4000, 8) | ? | — | 3388 | 3553 | 165 |
| uVar13 | (register, 0x4000, 8) | ? | — | 294 | 313 | 19 |
| uVar13 | (register, 0x4050, 8) | ? | — | 25 | 2175 | 2150 |
| uVar13 | (register, 0x4050, 8) | ? | — | 2070 | 3583 | 1513 |
| uVar13 | (register, 0x4070, 8) | ? | — | 930 | 3584 | 2654 |
| uVar13 | (register, 0x4070, 8) | ? | — | 1007 | 3585 | 2578 |
| uVar13 | (register, 0x4070, 8) | ? | — | 1084 | 3586 | 2502 |
| uVar13 | (register, 0x4070, 8) | ? | — | 1161 | 3587 | 2426 |
| uVar13 | (register, 0x4078, 8) | ? | — | 1348 | 3589 | 2241 |
| uVar13 | (register, 0x4078, 8) | ? | — | 1425 | 3590 | 2165 |
| uVar13 | (register, 0x4078, 8) | ? | — | 1502 | 3591 | 2089 |
| uVar13 | (register, 0x4078, 8) | ? | — | 1579 | 3592 | 2013 |
| uVar13 | (register, 0x4078, 8) | ? | — | 1662 | 3593 | 1931 |
| uVar13 | (register, 0x4078, 8) | ? | — | 903 | 928 | 25 |
| uVar13 | (register, 0x4078, 8) | ? | — | 982 | 1005 | 23 |
| uVar13 | (register, 0x4078, 8) | ? | — | 1059 | 1082 | 23 |
| uVar13 | (register, 0x4078, 8) | ? | — | 1136 | 1159 | 23 |
| uVar13 | (register, 0x4078, 8) | ? | — | 1221 | 1234 | 13 |
| uVar13 | (register, 0x4080, 8) | ? | — | 2262 | 3578 | 1316 |
| uVar13 | (register, 0x4080, 8) | ? | — | 1321 | 1346 | 25 |
| uVar13 | (register, 0x4080, 8) | ? | — | 1400 | 1423 | 23 |
| uVar13 | (register, 0x4080, 8) | ? | — | 1477 | 1500 | 23 |
| uVar13 | (register, 0x4080, 8) | ? | — | 1554 | 1577 | 23 |
| uVar13 | (register, 0x4080, 8) | ? | — | 1629 | 1652 | 23 |
| uVar13 | (register, 0x4088, 8) | ? | — | 2241 | 2260 | 19 |
| uVar13 | (register, 0x4090, 8) | ? | — | 315 | 3573 | 3258 |
| piVar14 | (unique, 0x23700, 8) | ? | — | 2901 | 3443 | 542 |
| piVar14 | (unique, 0x23700, 8) | ? | — | 2901 | 3515 | 614 |
| piVar14 | (unique, 0x23700, 8) | ? | — | 2901 | 3555 | 654 |
| piVar14 | (unique, 0x23700, 8) | ? | — | 2901 | 3448 | 547 |
| piVar14 | (unique, 0x24100, 8) | ? | — | 91 | 3389 | 3298 |
| piVar14 | (unique, 0x24100, 8) | ? | — | 2136 | 3445 | 1309 |
| piVar14 | (register, 0x4068, 8) | ? | — | 364 | 2901 | 2537 |
| scf | (unique, 0x23700, 8) | ? | — | 2744 | 3391 | 647 |
| scf | (register, 0x4008, 8) | ? | — | 2744 | 3601 | 857 |
| scf | (register, 0x4008, 8) | ? | — | 460 | 3608 | 3148 |
| gr_info | (register, 0x4010, 8) | ? | — | 3382 | 3392 | 10 |
| iVar15 | (unique, 0x78c00, 4) | ? | — | 192 | 3275 | 3083 |
| iVar15 | (register, 0x4070, 4) | ? | — | 192 | 3275 | 3083 |
| iVar15 | (register, 0x4070, 4) | ? | — | 177 | 3275 | 3098 |
| iVar15 | (register, 0x4070, 4) | ? | — | 3274 | 3278 | 4 |
| iVar15 | (register, 0x4070, 4) | ? | — | 3274 | 3277 | 3 |
| ch | (register, 0x4018, 4) | ? | — | — | — | — |
| lVar16 | (unique, 0x23700, 8) | ? | — | 150 | 2948 | 2798 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 334 | 3106 | 2772 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 2195 | 2906 | 711 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 2281 | 2902 | 621 |
| lVar16 | (register, 0x4068, 8) | ? | — | 2190 | 2906 | 716 |
| lVar16 | (register, 0x4068, 8) | ? | — | 2111 | 2906 | 795 |
| lVar16 | (register, 0x4068, 8) | ? | — | 2281 | 3447 | 1166 |
| lVar16 | (register, 0x4068, 8) | ? | — | 2211 | 2902 | 691 |
| lVar16 | (register, 0x4070, 8) | ? | — | 145 | 2948 | 2803 |
| lVar16 | (register, 0x4070, 8) | ? | — | 87 | 2948 | 2861 |
| lVar16 | (register, 0x4080, 8) | ? | — | 334 | 3439 | 3105 |
| lVar16 | (register, 0x4080, 8) | ? | — | 271 | 3106 | 2835 |
| gr | (register, 0x4020, 4) | ? | — | — | — | — |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 91 | 105 | 14 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 190 | 206 | 16 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 275 | 289 | 14 |
| uVar9 | (register, 0x4048, 4) | ? | — | 892 | 3369 | 2477 |
| uVar10 | (register, 0x4048, 8) | ? | — | 28 | 2261 | 2233 |
| uVar10 | (register, 0x4070, 8) | ? | — | 1236 | 3588 | 2352 |
| uVar11 | (unique, 0x49a00, 4) | ? | — | 1301 | 1316 | 15 |
| uVar11 | (unique, 0x49a00, 4) | ? | — | 1379 | 1395 | 16 |
| uVar11 | (unique, 0x49a00, 4) | ? | — | 1456 | 1472 | 16 |
| uVar11 | (unique, 0x49a00, 4) | ? | — | 1533 | 1549 | 16 |
| uVar11 | (unique, 0x49a00, 4) | ? | — | 1610 | 1624 | 14 |
| uVar11 | (register, 0x4050, 4) | ? | — | 401 | 3372 | 2971 |
| uVar12 | (register, 0x4050, 4) | ? | — | 632 | 3246 | 2614 |
| pbVar17 | (register, 0x4068, 8) | ? | — | 877 | 921 | 44 |
| pbVar17 | (register, 0x4068, 8) | ? | — | 956 | 998 | 42 |
| pbVar17 | (register, 0x4068, 8) | ? | — | 1033 | 1075 | 42 |
| pbVar17 | (register, 0x4068, 8) | ? | — | 1110 | 1152 | 42 |
| pbVar17 | (register, 0x4068, 8) | ? | — | 1187 | 1228 | 41 |
| pbVar17 | (register, 0x4070, 8) | ? | — | 2134 | 2167 | 33 |
| pbVar17 | (register, 0x4070, 8) | ? | — | 386 | 430 | 44 |
| pbVar17 | (register, 0x4070, 8) | ? | — | 465 | 507 | 42 |
| pbVar17 | (register, 0x4070, 8) | ? | — | 542 | 584 | 42 |
| pbVar17 | (register, 0x4070, 8) | ? | — | 619 | 661 | 42 |
| pbVar17 | (register, 0x4070, 8) | ? | — | 696 | 738 | 42 |
| pbVar17 | (register, 0x4070, 8) | ? | — | 773 | 813 | 40 |
| pbVar17 | (register, 0x4070, 8) | ? | — | 1295 | 1339 | 44 |
| pbVar17 | (register, 0x4070, 8) | ? | — | 1374 | 1416 | 42 |
| pbVar17 | (register, 0x4070, 8) | ? | — | 1451 | 1493 | 42 |
| pbVar17 | (register, 0x4070, 8) | ? | — | 1528 | 1570 | 42 |
| pbVar17 | (register, 0x4070, 8) | ? | — | 1605 | 1645 | 40 |
| pbVar17 | (register, 0x4078, 8) | ? | — | 89 | 122 | 33 |
| pbVar17 | (register, 0x4078, 8) | ? | — | 2220 | 2253 | 33 |
| pbVar17 | (register, 0x4078, 8) | ? | — | 1703 | 1747 | 44 |
| pbVar17 | (register, 0x4078, 8) | ? | — | 1782 | 1824 | 42 |
| pbVar17 | (register, 0x4078, 8) | ? | — | 1859 | 1901 | 42 |
| pbVar17 | (register, 0x4078, 8) | ? | — | 1936 | 1978 | 42 |
| pbVar17 | (register, 0x4078, 8) | ? | — | 2013 | 2053 | 40 |
| pbVar17 | (register, 0x4088, 8) | ? | — | 273 | 306 | 33 |
| pbVar17 | (register, 0x4090, 8) | ? | — | 188 | 223 | 35 |
| uVar18 | (register, 0x4078, 8) | ? | — | 178 | 3442 | 3264 |
| uVar18 | (register, 0x4078, 8) | ? | — | 2176 | 3577 | 1401 |
| uVar18 | (register, 0x4078, 8) | ? | — | 439 | 3566 | 3127 |
| uVar18 | (register, 0x4078, 8) | ? | — | 516 | 3567 | 3051 |
| uVar18 | (register, 0x4078, 8) | ? | — | 593 | 3568 | 2975 |
| uVar18 | (register, 0x4078, 8) | ? | — | 670 | 3569 | 2899 |
| uVar18 | (register, 0x4078, 8) | ? | — | 747 | 3570 | 2823 |
| uVar18 | (register, 0x4078, 8) | ? | — | 822 | 3571 | 2749 |
| uVar18 | (register, 0x4080, 8) | ? | — | 131 | 3565 | 3434 |
| uVar18 | (register, 0x4080, 8) | ? | — | 2155 | 2174 | 19 |
| uVar18 | (register, 0x4080, 8) | ? | — | 412 | 437 | 25 |
| uVar18 | (register, 0x4080, 8) | ? | — | 491 | 514 | 23 |
| uVar18 | (register, 0x4080, 8) | ? | — | 568 | 591 | 23 |
| uVar18 | (register, 0x4080, 8) | ? | — | 645 | 668 | 23 |
| uVar18 | (register, 0x4080, 8) | ? | — | 722 | 745 | 23 |
| uVar18 | (register, 0x4080, 8) | ? | — | 797 | 820 | 23 |
| uVar18 | (register, 0x4080, 8) | ? | — | 1756 | 3579 | 1823 |
| uVar18 | (register, 0x4080, 8) | ? | — | 1833 | 3580 | 1747 |
| uVar18 | (register, 0x4080, 8) | ? | — | 1910 | 3581 | 1671 |
| uVar18 | (register, 0x4080, 8) | ? | — | 1987 | 3582 | 1595 |
| uVar18 | (register, 0x4088, 8) | ? | — | 110 | 129 | 19 |
| uVar18 | (register, 0x4088, 8) | ? | — | 1729 | 1754 | 25 |
| uVar18 | (register, 0x4088, 8) | ? | — | 1808 | 1831 | 23 |
| uVar18 | (register, 0x4088, 8) | ? | — | 1885 | 1908 | 23 |
| uVar18 | (register, 0x4088, 8) | ? | — | 1962 | 1985 | 23 |
| uVar18 | (register, 0x4088, 8) | ? | — | 2037 | 2060 | 23 |
| piVar19 | (unique, 0x100006e1, 8) | ? | — | 3168 | 3594 | 426 |
| piVar19 | (unique, 0x100006e9, 8) | ? | — | 3168 | 3595 | 427 |
| piVar19 | (register, 0x4088, 8) | ? | — | 245 | 3434 | 3189 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| scf | int * | 3 |
| gr_info | gr_info_s * | 1 |
| ch | int | 1 |
| gr | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (unique, 0x10000010, 4) | 0x3d9c5c | MULTIEQUAL@0x3da2e8 |
| iVar8 | (unique, 0x10000047, 4) | 0x3da2e0 | INT_ADD@0x3da148, MULTIEQUAL@0x3da2e8 |
| iVar8 | (unique, 0x100005ed, 4) | 0x3d9e1c | INT_ADD@0x3d9f9c, MULTIEQUAL@0x3d9fb0 |
| iVar8 | (register, 0x4040, 4) | 0x3da2e8 | COPY@0x3da2f0 |
| iVar8 | (register, 0x4040, 4) | 0x3d9fb0 | INT_ADD@0x3da2cc, MULTIEQUAL@0x3da2e0 |
| piVar14 | (register, 0x4068, 8) | 0x3da2e8 | STORE@0x3da2ec |
| scf | (register, 0x4008, 8) | 0x3d9c5c | COPY@0x3d9c64, CAST@0x3d9d14, PTRADD@0x3d9d24, PTRADD@0x3d9d28 |
| iVar15 | (register, 0x4070, 4) | 0x3d9c68 | INT_ADD@0x3d9c70 |
| iVar15 | (register, 0x4070, 4) | 0x3d9c5c | INT_SUB@0x3d9c5c, MULTIEQUAL@0x3d9c68 |
| lVar16 | (register, 0x4068, 8) | 0x3d9d4c | INT_ADD@0x3d9d94, INT_ADD@0x3d9d98 |
| lVar16 | (register, 0x4068, 8) | 0x3d9dac | INT_ADD@0x3d9df4, INT_ADD@0x3d9df8 |
| lVar16 | (register, 0x4070, 8) | 0x3d9a00 | INT_ADD@0x3d9a48, INT_ADD@0x3d9a4c |
| lVar16 | (register, 0x4080, 8) | 0x3d9ccc | INT_ADD@0x3d9d14, INT_ADD@0x3d9d18 |
| piVar19 | (register, 0x4088, 8) | 0x3d9c68 | PTRADD@0x3d9cb4, STORE@0x3d9cb4 |

### SSA Def-Use Graph

Nodes: 167 | Edges: 753

## Decompiler AST

Nodes: 2335 | Edges: 2334

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d99b0 | — |
| block_1 | BlockNode | B1 | 0x3d99d0 | — |
| block_2 | BlockNode | B2 | 0x3d9c58 | — |
| block_3 | BlockNode | B3 | 0x3d99fc | — |
| block_4 | BlockNode | B4 | 0x3d9a00 | — |
| block_5 | BlockNode | B5 | 0x3d9a58 | — |
| block_6 | BlockNode | B6 | 0x3d9c5c | — |
| block_7 | BlockNode | B7 | 0x3d9c68 | — |
| block_8 | BlockNode | B8 | 0x3d9cbc | — |
| block_9 | BlockNode | B9 | 0x3d9ccc | — |
| block_10 | BlockNode | B10 | 0x3d9d24 | — |
| block_11 | BlockNode | B11 | 0x3d9a68 | — |
| block_12 | BlockNode | B12 | 0x3d9d30 | — |
| block_13 | BlockNode | B13 | 0x3d9d4c | — |
| block_14 | BlockNode | B14 | 0x3d9da4 | — |
| block_15 | BlockNode | B15 | 0x3d9dac | — |
| block_16 | BlockNode | B16 | 0x3d9e04 | — |
| block_17 | BlockNode | B17 | 0x3d9a70 | — |
| block_18 | BlockNode | B18 | 0x3d9e18 | — |
| block_19 | BlockNode | B19 | 0x3d9a74 | — |
| block_20 | BlockNode | B20 | 0x3d9e1c | — |
| block_21 | BlockNode | B21 | 0x3d9e20 | — |
| block_22 | BlockNode | B22 | 0x3d9fb0 | — |
| block_23 | BlockNode | B23 | 0x3da150 | — |
| block_24 | BlockNode | B24 | 0x3da2e0 | — |
| block_25 | BlockNode | B25 | 0x3da2e4 | — |
| block_26 | BlockNode | B26 | 0x3d9fb8 | — |
| block_27 | BlockNode | B27 | 0x3da2e8 | — |
| stmt_0 | StmtNode | load | 0x3d99b0 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3d99b0 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d99b0 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d99b0 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d99b0 | 4 |
| expr_9 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x47c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d99b0 | 5 |
| expr_11 | ExprNode | (unique, 0x100005f9, 8) (unique, 0x47c00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d99bc | 6 |
| expr_13 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x8202ca, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d99bc | 7 |
| expr_15 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d99bc | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000074, 8), (unique, 0x100005f1, 8), (const... | — | — |
| stmt_18 | StmtNode | load | 0x3d99c0 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d99c0 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3d99c4 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d99c4 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d99c4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x8202ca, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d99c4 | 14 |
| expr_29 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x10000054, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_30 | StmtNode | assignment | 0x3d99c4 | 15 |
| expr_31 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x100005d4, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d99c4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005dc, 8), (unique, 0x100005f9, 8), (const,... | — | — |
| stmt_34 | StmtNode | assignment | 0x3d99c8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3d99cc | 18 |
| expr_37 | ExprNode | None (ram, 0x3d9a68, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x3d99d0 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d99d0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d99d4 | 21 |
| expr_43 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d99d4 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d99d4 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d99e8 | 24 |
| expr_49 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d99ec | 25 |
| expr_51 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x23d00, 4), (const, 0x12, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d99f0 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d99f4 | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d99f8 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3d99f8 | 29 |
| expr_59 | ExprNode | None (ram, 0x3d9c58, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d99f8 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d99fc | 31 |
| expr_63 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3d9a00 | 32 |
| expr_65 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d9a00 | 33 |
| expr_67 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3d9a04 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d9a04 | 35 |
| expr_71 | ExprNode | (register, 0x4080, 8) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | load | 0x3d9a08 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d9a0c | 37 |
| expr_75 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d9a10 | 38 |
| expr_77 | ExprNode | (unique, 0x26500, 4) (unique, 0x100006f1, 4), (const, 0x3, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d9a10 | 39 |
| expr_79 | ExprNode | (unique, 0x100006f1, 4) (unique, 0x23d00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d9a14 | 40 |
| expr_81 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d9a14 | 41 |
| expr_83 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d9a14 | 42 |
| expr_85 | ExprNode | (unique, 0x4f200, 4) (register, 0x4088, 4), (unique, 0x4f000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d9a14 | 43 |
| expr_87 | ExprNode | (register, 0x4088, 4) (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d9a18 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0xff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d9a18 | 45 |
| expr_91 | ExprNode | (register, 0x4088, 8) (unique, 0x24300, 4) | — | — |
| stmt_92 | StmtNode | store | 0x3d9a1c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3d9a20 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3d9a20 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d9a20 | 49 |
| expr_99 | ExprNode | (register, 0x4090, 8) (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3d9a24 | 50 |
| expr_101 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d9a24 | 51 |
| expr_103 | ExprNode | (unique, 0x22800, 8) (register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3d9a28 | 52 |
| expr_105 | ExprNode | (unique, 0x4f500, 8) (register, 0x4080, 8), (const, 0x3f, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d9a28 | 53 |
| expr_107 | ExprNode | (register, 0x4080, 8) (register, 0x4090, 8), (unique, 0x4f500, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3d9a2c | 54 |
| expr_109 | ExprNode | (unique, 0x8a00, 8) (register, 0x4080, 8), (const, 0x8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d9a2c | 55 |
| expr_111 | ExprNode | (register, 0x4080, 8) (register, 0x4088, 8), (unique, 0x8a00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d9a30 | 56 |
| expr_113 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3d9a30 | 57 |
| expr_115 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (unique, 0x4f500, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3d9a34 | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d9a38 | 59 |
| expr_119 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x3d9a3c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4080, 8) | — | — |
| stmt_122 | StmtNode | store | 0x3d9a40 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3d9a44 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3d9a48 | 63 |
| expr_127 | ExprNode | (unique, 0x100006fd, 8) (unique, 0x100006f5, 8), (register, 0x4070, 8) | — | — |
| stmt_128 | StmtNode | store | 0x3d9a48 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3d9a48 | 65 |
| expr_131 | ExprNode | (register, 0x4080, 4) (unique, 0x10000601, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d9a48 | 66 |
| expr_133 | ExprNode | (unique, 0x10000601, 8) (register, 0x4080, 8), (const, 0x8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3d9a48 | 67 |
| expr_135 | ExprNode | (unique, 0x100006f5, 8) (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d9a48 | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (unique, 0x100006fd, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3d9a4c | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d9a50 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (const, 0x20, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d9a50 | 71 |
| expr_143 | ExprNode | (register, 0x4070, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3d9a54 | 72 |
| expr_145 | ExprNode | None (ram, 0x3d9a00, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d9a58 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3d9a5c | 74 |
| expr_149 | ExprNode | (unique, 0x79a00, 4) (unique, 0x4fd00, 4), (register, 0x4050, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3d9a60 | 75 |
| expr_151 | ExprNode | (register, 0x4070, 4) (const, 0x9, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x3d9a64 | 76 |
| expr_153 | ExprNode | None (ram, 0x3d9c5c, 1) | — | — |
| stmt_154 | StmtNode | load | 0x3d9a68 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3d9a68 | 78 |
| expr_157 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3d9a6c | 79 |
| expr_159 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000071d, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x3d9a6c | 80 |
| expr_161 | ExprNode | None (ram, 0x3d9d30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3d9a6c | 81 |
| expr_163 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3d9a6c | 82 |
| expr_165 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3d9a6c | 83 |
| expr_167 | ExprNode | (unique, 0x1000071d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3d9a70 | 84 |
| expr_169 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3d9a70 | 85 |
| expr_171 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3d9a70 | 86 |
| expr_173 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3d9a70 | 87 |
| expr_175 | ExprNode | None (ram, 0x3d9e18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3d9a70 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | load | 0x3d9a78 | 89 |
| expr_179 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3d9a78 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3d9a80 | 91 |
| expr_183 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3d9a80 | 92 |
| expr_185 | ExprNode | (register, 0x4078, 8) (unique, 0x49a00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3d9a80 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3d9a88 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3d9a8c | 95 |
| expr_191 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (register, 0x4050, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3d9a90 | 96 |
| expr_193 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000749, 4), (const, 0x3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3d9a90 | 97 |
| expr_195 | ExprNode | (unique, 0x10000749, 4) (unique, 0x23d00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3d9a94 | 98 |
| expr_197 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x49a00, 4), (const, 0x1f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3d9a94 | 99 |
| expr_199 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3d9a94 | 100 |
| expr_201 | ExprNode | (unique, 0x4f200, 4) (register, 0x4080, 4), (unique, 0x4f000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3d9a94 | 101 |
| expr_203 | ExprNode | (register, 0x4080, 4) (unique, 0x4a100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3d9a98 | 102 |
| expr_205 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0xff, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3d9a98 | 103 |
| expr_207 | ExprNode | (register, 0x4080, 8) (unique, 0x24300, 4) | — | — |
| stmt_208 | StmtNode | store | 0x3d9a9c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3d9a9c | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94c0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3d9aa0 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3d9aa0 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3d9aa0 | 108 |
| expr_217 | ExprNode | (register, 0x4090, 8) (unique, 0x4a100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3d9aa4 | 109 |
| expr_219 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3d9aa8 | 110 |
| expr_221 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3d9aa8 | 111 |
| expr_223 | ExprNode | (unique, 0x22800, 8) (register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3d9aac | 112 |
| expr_225 | ExprNode | (unique, 0x4f500, 8) (register, 0x4078, 8), (const, 0x3f, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3d9aac | 113 |
| expr_227 | ExprNode | (register, 0x4078, 8) (register, 0x4090, 8), (unique, 0x4f500, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3d9ab0 | 114 |
| expr_229 | ExprNode | (unique, 0x8a00, 8) (register, 0x4078, 8), (const, 0x8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3d9ab0 | 115 |
| expr_231 | ExprNode | (register, 0x4078, 8) (register, 0x4080, 8), (unique, 0x8a00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3d9ab4 | 116 |
| expr_233 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3d9ab4 | 117 |
| expr_235 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x4f500, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3d9ab8 | 118 |
| expr_237 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | store | 0x3d9abc | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3d9abc | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94c0, 8) | — | — |
| stmt_242 | StmtNode | store | 0x3d9ac0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3d9ac0 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_246 | StmtNode | store | 0x3d9ac4 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3d9ac4 | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_250 | StmtNode | store | 0x3d9ac8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4078, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3d9ac8 | 126 |
| expr_253 | ExprNode | (register, 0x4078, 4) (unique, 0x10000609, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3d9ac8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000609, 8) (register, 0x4078, 8), (const, 0x8, 4) | — | — |
| stmt_256 | StmtNode | load | 0x3d9acc | 128 |
| expr_257 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3d9acc | 129 |
| expr_259 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_260 | StmtNode | load | 0x3d9ad0 | 130 |
| expr_261 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3d9ad0 | 131 |
| expr_263 | ExprNode | (register, 0x4078, 8) (unique, 0x49a00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3d9ad0 | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3d9ad4 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3d9ad8 | 134 |
| expr_269 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (register, 0x4050, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3d9adc | 135 |
| expr_271 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000074d, 4), (const, 0x3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3d9adc | 136 |
| expr_273 | ExprNode | (unique, 0x1000074d, 4) (unique, 0x23d00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3d9ae0 | 137 |
| expr_275 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3d9ae4 | 138 |
| expr_277 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x49a00, 4), (const, 0x1f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3d9ae4 | 139 |
| expr_279 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3d9ae4 | 140 |
| expr_281 | ExprNode | (unique, 0x4f200, 4) (register, 0x4080, 4), (unique, 0x4f000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3d9ae4 | 141 |
| expr_283 | ExprNode | (register, 0x4080, 4) (unique, 0x4a100, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3d9ae8 | 142 |
| expr_285 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0xff, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3d9ae8 | 143 |
| expr_287 | ExprNode | (register, 0x4080, 8) (unique, 0x24300, 4) | — | — |
| stmt_288 | StmtNode | store | 0x3d9aec | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3d9aec | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94c0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3d9af0 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3d9af0 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3d9af0 | 148 |
| expr_297 | ExprNode | (register, 0x4090, 8) (unique, 0x4a100, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3d9af4 | 149 |
| expr_299 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3d9af4 | 150 |
| expr_301 | ExprNode | (unique, 0x22800, 8) (register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3d9af8 | 151 |
| expr_303 | ExprNode | (unique, 0x4f500, 8) (register, 0x4078, 8), (const, 0x3f, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3d9af8 | 152 |
| expr_305 | ExprNode | (register, 0x4078, 8) (register, 0x4090, 8), (unique, 0x4f500, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3d9afc | 153 |
| expr_307 | ExprNode | (unique, 0x8a00, 8) (register, 0x4078, 8), (const, 0x8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3d9afc | 154 |
| expr_309 | ExprNode | (register, 0x4078, 8) (register, 0x4080, 8), (unique, 0x8a00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3d9b00 | 155 |
| expr_311 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3d9b00 | 156 |
| expr_313 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x4f500, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3d9b04 | 157 |
| expr_315 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | store | 0x3d9b08 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3d9b08 | 159 |
| expr_319 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94c0, 8) | — | — |
| stmt_320 | StmtNode | store | 0x3d9b0c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3d9b0c | 161 |
| expr_323 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_324 | StmtNode | store | 0x3d9b10 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3d9b10 | 163 |
| expr_327 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_328 | StmtNode | store | 0x3d9b14 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3d9b14 | 165 |
| expr_331 | ExprNode | (register, 0x4078, 4) (unique, 0x10000611, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3d9b14 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3d9b14 | 167 |
| expr_335 | ExprNode | (unique, 0x10000611, 8) (register, 0x4078, 8), (const, 0x8, 4) | — | — |
| stmt_336 | StmtNode | load | 0x3d9b18 | 168 |
| expr_337 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3d9b18 | 169 |
| expr_339 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3d9b1c | 170 |
| expr_341 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3d9b1c | 171 |
| expr_343 | ExprNode | (register, 0x4078, 8) (unique, 0x49a00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3d9b1c | 172 |
| expr_345 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_346 | StmtNode | load | 0x3d9b20 | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3d9b24 | 174 |
| expr_349 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (register, 0x4050, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3d9b28 | 175 |
| expr_351 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000751, 4), (const, 0x3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3d9b28 | 176 |
| expr_353 | ExprNode | (unique, 0x10000751, 4) (unique, 0x23d00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3d9b2c | 177 |
| expr_355 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3d9b30 | 178 |
| expr_357 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x49a00, 4), (const, 0x1f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3d9b30 | 179 |
| expr_359 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3d9b30 | 180 |
| expr_361 | ExprNode | (unique, 0x4f200, 4) (register, 0x4080, 4), (unique, 0x4f000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3d9b30 | 181 |
| expr_363 | ExprNode | (register, 0x4080, 4) (unique, 0x4a100, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3d9b34 | 182 |
| expr_365 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0xff, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3d9b34 | 183 |
| expr_367 | ExprNode | (register, 0x4080, 8) (unique, 0x24300, 4) | — | — |
| stmt_368 | StmtNode | store | 0x3d9b38 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3d9b38 | 185 |
| expr_371 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94c0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3d9b3c | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_374 | StmtNode | load | 0x3d9b3c | 187 |
| expr_375 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3d9b3c | 188 |
| expr_377 | ExprNode | (register, 0x4090, 8) (unique, 0x4a100, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3d9b40 | 189 |
| expr_379 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3d9b40 | 190 |
| expr_381 | ExprNode | (unique, 0x22800, 8) (register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3d9b44 | 191 |
| expr_383 | ExprNode | (unique, 0x4f500, 8) (register, 0x4078, 8), (const, 0x3f, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3d9b44 | 192 |
| expr_385 | ExprNode | (register, 0x4078, 8) (register, 0x4090, 8), (unique, 0x4f500, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3d9b48 | 193 |
| expr_387 | ExprNode | (unique, 0x8a00, 8) (register, 0x4078, 8), (const, 0x8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3d9b48 | 194 |
| expr_389 | ExprNode | (register, 0x4078, 8) (register, 0x4080, 8), (unique, 0x8a00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3d9b4c | 195 |
| expr_391 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3d9b4c | 196 |
| expr_393 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x4f500, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3d9b50 | 197 |
| expr_395 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | store | 0x3d9b54 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3d9b54 | 199 |
| expr_399 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94c0, 8) | — | — |
| stmt_400 | StmtNode | store | 0x3d9b58 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3d9b58 | 201 |
| expr_403 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_404 | StmtNode | store | 0x3d9b5c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3d9b5c | 203 |
| expr_407 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_408 | StmtNode | store | 0x3d9b60 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3d9b60 | 205 |
| expr_411 | ExprNode | (register, 0x4078, 4) (unique, 0x10000619, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3d9b60 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3d9b60 | 207 |
| expr_415 | ExprNode | (unique, 0x10000619, 8) (register, 0x4078, 8), (const, 0x8, 4) | — | — |
| stmt_416 | StmtNode | load | 0x3d9b64 | 208 |
| expr_417 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3d9b64 | 209 |
| expr_419 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_420 | StmtNode | load | 0x3d9b68 | 210 |
| expr_421 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3d9b68 | 211 |
| expr_423 | ExprNode | (register, 0x4078, 8) (unique, 0x49a00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3d9b68 | 212 |
| expr_425 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_426 | StmtNode | load | 0x3d9b6c | 213 |
| expr_427 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3d9b70 | 214 |
| expr_429 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (register, 0x4050, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3d9b74 | 215 |
| expr_431 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000755, 4), (const, 0x3, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3d9b74 | 216 |
| expr_433 | ExprNode | (unique, 0x10000755, 4) (unique, 0x23d00, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3d9b78 | 217 |
| expr_435 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3d9b7c | 218 |
| expr_437 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x49a00, 4), (const, 0x1f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3d9b7c | 219 |
| expr_439 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3d9b7c | 220 |
| expr_441 | ExprNode | (unique, 0x4f200, 4) (register, 0x4080, 4), (unique, 0x4f000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3d9b7c | 221 |
| expr_443 | ExprNode | (register, 0x4080, 4) (unique, 0x4a100, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x3d9b80 | 222 |
| expr_445 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0xff, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3d9b80 | 223 |
| expr_447 | ExprNode | (register, 0x4080, 8) (unique, 0x24300, 4) | — | — |
| stmt_448 | StmtNode | store | 0x3d9b84 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3d9b84 | 225 |
| expr_451 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94c0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3d9b88 | 226 |
| expr_453 | ExprNode | (unique, 0xbc00, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_454 | StmtNode | load | 0x3d9b88 | 227 |
| expr_455 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3d9b88 | 228 |
| expr_457 | ExprNode | (register, 0x4090, 8) (unique, 0x4a100, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x3d9b8c | 229 |
| expr_459 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3d9b8c | 230 |
| expr_461 | ExprNode | (unique, 0x22800, 8) (register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3d9b90 | 231 |
| expr_463 | ExprNode | (unique, 0x4f500, 8) (register, 0x4078, 8), (const, 0x3f, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3d9b90 | 232 |
| expr_465 | ExprNode | (register, 0x4078, 8) (register, 0x4090, 8), (unique, 0x4f500, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x3d9b94 | 233 |
| expr_467 | ExprNode | (unique, 0x8a00, 8) (register, 0x4078, 8), (const, 0x8, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x3d9b94 | 234 |
| expr_469 | ExprNode | (register, 0x4078, 8) (register, 0x4080, 8), (unique, 0x8a00, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3d9b98 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d99b0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x3d99b0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x3d99b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 3 | 0x3d99b0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 4 | 0x3d99b0 | (unique, 0x100005f1, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x100005f1, 8) | (unique, 0x47c00, 4) | inferred |
| 5 | 0x3d99b0 | (unique, 0x100005f9, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x100005f9, 8) | (unique, 0x47c00, 4) | inferred |
| 6 | 0x3d99bc | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x8202ca, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x8202ca, 8) | inferred |
| 7 | 0x3d99bc | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3d99bc | (unique, 0x24100, 8) = ptradd((unique, 0x10000074, 8), (unique, 0x100005f1, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000074, 8), (unique, 0x100005f1, 8), (const, 0x1, 8) | inferred |
| 9 | 0x3d99c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 10 | 0x3d99c0 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x3d99c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x3d99c4 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x3d99c4 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x8202ca, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x8202ca, 8) | inferred |
| 14 | 0x3d99c4 | (unique, 0x100005d4, 8) = ptradd((unique, 0x10000054, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005d4, 8) | (unique, 0x10000054, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x3d99c4 | (unique, 0x100005dc, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (unique, 0x100005d4, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3d99c4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005dc, 8), (unique, 0x100005f9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005dc, 8), (unique, 0x100005f9, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3d99c8 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x2, 4) | inferred |
| 18 | 0x3d99cc | if ((register, 0x108, 1)) goto (ram, 0x3d9a68, 1) |  | (ram, 0x3d9a68, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3d99d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x3d99d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 21 | 0x3d99d4 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | exact |
| 22 | 0x3d99d4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x3d99d4 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x3d99e8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 25 | 0x3d99ec | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x12, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x12, 4) | inferred |
| 26 | 0x3d99f0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 27 | 0x3d99f4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94c0, 8) | inferred |
| 28 | 0x3d99f8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x3d99f8 | if ((unique, 0x31500, 1)) goto (ram, 0x3d9c58, 1) |  | (ram, 0x3d9c58, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x3d99f8 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x3d99fc | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x3d9a00 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 33 | 0x3d9a00 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x3d9a04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 35 | 0x3d9a04 | (register, 0x4080, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4080, 8) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x3d9a08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 37 | 0x3d9a0c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | exact |
| 38 | 0x3d9a10 | (unique, 0x26500, 4) = int_sright((unique, 0x100006f1, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x100006f1, 4), (const, 0x3, 4) | inferred |
| 39 | 0x3d9a10 | (unique, 0x100006f1, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100006f1, 4) | (unique, 0x23d00, 4) | inferred |
| 40 | 0x3d9a14 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 41 | 0x3d9a14 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 42 | 0x3d9a14 | (unique, 0x4f200, 4) = int_left((register, 0x4088, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4088, 4), (unique, 0x4f000, 8) | inferred |
| 43 | 0x3d9a14 | (register, 0x4088, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 4) | (unique, 0x4a100, 1) | inferred |
| 44 | 0x3d9a18 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xff, 4) | inferred |
| 45 | 0x3d9a18 | (register, 0x4088, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4088, 8) | (unique, 0x24300, 4) | inferred |
| 46 | 0x3d9a1c | *((unique, 0x24100, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8) | exact |
| 47 | 0x3d9a20 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 48 | 0x3d9a20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x3d9a20 | (register, 0x4090, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 8) | (unique, 0x4a100, 1) | inferred |
| 50 | 0x3d9a24 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 51 | 0x3d9a24 | (unique, 0x22800, 8) = ptradd((register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 52 | 0x3d9a28 | (unique, 0x4f500, 8) = int_and((register, 0x4080, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4080, 8), (const, 0x3f, 8) | inferred |
| 53 | 0x3d9a28 | (register, 0x4080, 8) = int_left((register, 0x4090, 8), (unique, 0x4f500, 8)) | (register, 0x4080, 8) | (register, 0x4090, 8), (unique, 0x4f500, 8) | inferred |
| 54 | 0x3d9a2c | (unique, 0x8a00, 8) = int_right((register, 0x4080, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4080, 8), (const, 0x8, 4) | inferred |
| 55 | 0x3d9a2c | (register, 0x4080, 8) = int_or((register, 0x4088, 8), (unique, 0x8a00, 8)) | (register, 0x4080, 8) | (register, 0x4088, 8), (unique, 0x8a00, 8) | inferred |
| 56 | 0x3d9a30 | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 57 | 0x3d9a30 | (register, 0x4080, 8) = int_left((register, 0x4080, 8), (unique, 0x4f500, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x4f500, 8) | inferred |
| 58 | 0x3d9a34 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 59 | 0x3d9a38 | (register, 0x4080, 8) = int_right((register, 0x4080, 8), (const, 0x8, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 60 | 0x3d9a3c | *((unique, 0x24100, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4080, 8) | exact |
| 61 | 0x3d9a40 | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 62 | 0x3d9a44 | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 63 | 0x3d9a48 | (unique, 0x100006fd, 8) = (unique, 0x100006f5, 8) + (register, 0x4070, 8) | (unique, 0x100006fd, 8) | (unique, 0x100006f5, 8), (register, 0x4070, 8) | exact |
| 64 | 0x3d9a48 | *((unique, 0xe300, 8)) = (register, 0x4080, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 4) | exact |
| 65 | 0x3d9a48 | (register, 0x4080, 4) = subpiece((unique, 0x10000601, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (unique, 0x10000601, 8), (const, 0x0, 4) | inferred |
| 66 | 0x3d9a48 | (unique, 0x10000601, 8) = int_right((register, 0x4080, 8), (const, 0x8, 4)) | (unique, 0x10000601, 8) | (register, 0x4080, 8), (const, 0x8, 4) | inferred |
| 67 | 0x3d9a48 | (unique, 0x100006f5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100006f5, 8) | (register, 0x4008, 8) | inferred |
| 68 | 0x3d9a48 | (unique, 0xe300, 8) = cast((unique, 0x100006fd, 8)) | (unique, 0xe300, 8) | (unique, 0x100006fd, 8) | inferred |
| 69 | 0x3d9a4c | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x4, 8) | exact |
| 70 | 0x3d9a50 | (register, 0x108, 1) = int_notequal((register, 0x4070, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x20, 4) | inferred |
| 71 | 0x3d9a50 | (register, 0x4070, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 72 | 0x3d9a54 | if ((register, 0x108, 1)) goto (ram, 0x3d9a00, 1) |  | (ram, 0x3d9a00, 1), (register, 0x108, 1) | inferred |
| 73 | 0x3d9a58 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 74 | 0x3d9a5c | (unique, 0x79a00, 4) = (unique, 0x4fd00, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x4fd00, 4), (register, 0x4050, 4) | exact |
| 75 | 0x3d9a60 | (register, 0x4070, 4) = copy((const, 0x9, 4)) | (register, 0x4070, 4) | (const, 0x9, 4) | inferred |
| 76 | 0x3d9a64 | branch((ram, 0x3d9c5c, 1)) |  | (ram, 0x3d9c5c, 1) | inferred |
| 77 | 0x3d9a68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 78 | 0x3d9a68 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3d9a6c | (unique, 0x30c00, 1) = int_sless((unique, 0x1000071d, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000071d, 4), (const, 0x0, 4) | inferred |
| 80 | 0x3d9a6c | if ((unique, 0x30c00, 1)) goto (ram, 0x3d9d30, 1) |  | (ram, 0x3d9d30, 1), (unique, 0x30c00, 1) | inferred |
| 81 | 0x3d9a6c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x3d9a6c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 83 | 0x3d9a6c | (unique, 0x1000071d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000071d, 4) | (unique, 0x48f00, 4) | inferred |
| 84 | 0x3d9a70 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 85 | 0x3d9a70 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 86 | 0x3d9a70 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x3d9a70 | if ((unique, 0x30c00, 1)) goto (ram, 0x3d9e18, 1) |  | (ram, 0x3d9e18, 1), (unique, 0x30c00, 1) | inferred |
| 88 | 0x3d9a70 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 89 | 0x3d9a78 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 90 | 0x3d9a78 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 91 | 0x3d9a80 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 92 | 0x3d9a80 | (register, 0x4078, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4078, 8) | (unique, 0x49a00, 4) | inferred |
| 93 | 0x3d9a80 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 94 | 0x3d9a88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 95 | 0x3d9a8c | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (register, 0x4050, 4) | exact |
| 96 | 0x3d9a90 | (unique, 0x26500, 4) = int_sright((unique, 0x10000749, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000749, 4), (const, 0x3, 4) | inferred |
| 97 | 0x3d9a90 | (unique, 0x10000749, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000749, 4) | (unique, 0x23d00, 4) | inferred |
| 98 | 0x3d9a94 | (unique, 0x4ee00, 4) = int_and((unique, 0x49a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x49a00, 4), (const, 0x1f, 4) | inferred |
| 99 | 0x3d9a94 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 100 | 0x3d9a94 | (unique, 0x4f200, 4) = int_left((register, 0x4080, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4080, 4), (unique, 0x4f000, 8) | inferred |
| 101 | 0x3d9a94 | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 102 | 0x3d9a98 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xff, 4) | inferred |
| 103 | 0x3d9a98 | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 104 | 0x3d9a9c | *((unique, 0xe300, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8) | exact |
| 105 | 0x3d9a9c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94c0, 8) | inferred |
| 106 | 0x3d9aa0 | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 107 | 0x3d9aa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x3d9aa0 | (register, 0x4090, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 8) | (unique, 0x4a100, 1) | inferred |
| 109 | 0x3d9aa4 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 110 | 0x3d9aa8 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 111 | 0x3d9aa8 | (unique, 0x22800, 8) = ptradd((register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 112 | 0x3d9aac | (unique, 0x4f500, 8) = int_and((register, 0x4078, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4078, 8), (const, 0x3f, 8) | inferred |
| 113 | 0x3d9aac | (register, 0x4078, 8) = int_left((register, 0x4090, 8), (unique, 0x4f500, 8)) | (register, 0x4078, 8) | (register, 0x4090, 8), (unique, 0x4f500, 8) | inferred |
| 114 | 0x3d9ab0 | (unique, 0x8a00, 8) = int_right((register, 0x4078, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4078, 8), (const, 0x8, 4) | inferred |
| 115 | 0x3d9ab0 | (register, 0x4078, 8) = int_or((register, 0x4080, 8), (unique, 0x8a00, 8)) | (register, 0x4078, 8) | (register, 0x4080, 8), (unique, 0x8a00, 8) | inferred |
| 116 | 0x3d9ab4 | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 117 | 0x3d9ab4 | (register, 0x4078, 8) = int_left((register, 0x4078, 8), (unique, 0x4f500, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x4f500, 8) | inferred |
| 118 | 0x3d9ab8 | (register, 0x4078, 8) = int_right((register, 0x4078, 8), (const, 0x8, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 119 | 0x3d9abc | *((unique, 0xe300, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8) | exact |
| 120 | 0x3d9abc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94c0, 8) | inferred |
| 121 | 0x3d9ac0 | *((unique, 0xe300, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | exact |
| 122 | 0x3d9ac0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 123 | 0x3d9ac4 | *((unique, 0xe300, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | exact |
| 124 | 0x3d9ac4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 125 | 0x3d9ac8 | *((register, 0x4008, 8)) = (register, 0x4078, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4078, 4) | exact |
| 126 | 0x3d9ac8 | (register, 0x4078, 4) = subpiece((unique, 0x10000609, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (unique, 0x10000609, 8), (const, 0x0, 4) | inferred |
| 127 | 0x3d9ac8 | (unique, 0x10000609, 8) = int_right((register, 0x4078, 8), (const, 0x8, 4)) | (unique, 0x10000609, 8) | (register, 0x4078, 8), (const, 0x8, 4) | inferred |
| 128 | 0x3d9acc | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 129 | 0x3d9acc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 130 | 0x3d9ad0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 131 | 0x3d9ad0 | (register, 0x4078, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4078, 8) | (unique, 0x49a00, 4) | inferred |
| 132 | 0x3d9ad0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 133 | 0x3d9ad4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 134 | 0x3d9ad8 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (register, 0x4050, 4) | exact |
| 135 | 0x3d9adc | (unique, 0x26500, 4) = int_sright((unique, 0x1000074d, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x1000074d, 4), (const, 0x3, 4) | inferred |
| 136 | 0x3d9adc | (unique, 0x1000074d, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000074d, 4) | (unique, 0x23d00, 4) | inferred |
| 137 | 0x3d9ae0 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 138 | 0x3d9ae4 | (unique, 0x4ee00, 4) = int_and((unique, 0x49a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x49a00, 4), (const, 0x1f, 4) | inferred |
| 139 | 0x3d9ae4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 140 | 0x3d9ae4 | (unique, 0x4f200, 4) = int_left((register, 0x4080, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4080, 4), (unique, 0x4f000, 8) | inferred |
| 141 | 0x3d9ae4 | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 142 | 0x3d9ae8 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xff, 4) | inferred |
| 143 | 0x3d9ae8 | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 144 | 0x3d9aec | *((unique, 0xe300, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8) | exact |
| 145 | 0x3d9aec | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94c0, 8) | inferred |
| 146 | 0x3d9af0 | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 147 | 0x3d9af0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x3d9af0 | (register, 0x4090, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 8) | (unique, 0x4a100, 1) | inferred |
| 149 | 0x3d9af4 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 150 | 0x3d9af4 | (unique, 0x22800, 8) = ptradd((register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 151 | 0x3d9af8 | (unique, 0x4f500, 8) = int_and((register, 0x4078, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4078, 8), (const, 0x3f, 8) | inferred |
| 152 | 0x3d9af8 | (register, 0x4078, 8) = int_left((register, 0x4090, 8), (unique, 0x4f500, 8)) | (register, 0x4078, 8) | (register, 0x4090, 8), (unique, 0x4f500, 8) | inferred |
| 153 | 0x3d9afc | (unique, 0x8a00, 8) = int_right((register, 0x4078, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4078, 8), (const, 0x8, 4) | inferred |
| 154 | 0x3d9afc | (register, 0x4078, 8) = int_or((register, 0x4080, 8), (unique, 0x8a00, 8)) | (register, 0x4078, 8) | (register, 0x4080, 8), (unique, 0x8a00, 8) | inferred |
| 155 | 0x3d9b00 | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 156 | 0x3d9b00 | (register, 0x4078, 8) = int_left((register, 0x4078, 8), (unique, 0x4f500, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x4f500, 8) | inferred |
| 157 | 0x3d9b04 | (register, 0x4078, 8) = int_right((register, 0x4078, 8), (const, 0x8, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 158 | 0x3d9b08 | *((unique, 0xe300, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8) | exact |
| 159 | 0x3d9b08 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94c0, 8) | inferred |
| 160 | 0x3d9b0c | *((unique, 0xe300, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | exact |
| 161 | 0x3d9b0c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 162 | 0x3d9b10 | *((unique, 0xe300, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | exact |
| 163 | 0x3d9b10 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 164 | 0x3d9b14 | *((unique, 0xc000, 8)) = (register, 0x4078, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4) | exact |
| 165 | 0x3d9b14 | (register, 0x4078, 4) = subpiece((unique, 0x10000611, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (unique, 0x10000611, 8), (const, 0x0, 4) | inferred |
| 166 | 0x3d9b14 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 167 | 0x3d9b14 | (unique, 0x10000611, 8) = int_right((register, 0x4078, 8), (const, 0x8, 4)) | (unique, 0x10000611, 8) | (register, 0x4078, 8), (const, 0x8, 4) | inferred |
| 168 | 0x3d9b18 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 169 | 0x3d9b18 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 170 | 0x3d9b1c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 171 | 0x3d9b1c | (register, 0x4078, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4078, 8) | (unique, 0x49a00, 4) | inferred |
| 172 | 0x3d9b1c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 173 | 0x3d9b20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 174 | 0x3d9b24 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (register, 0x4050, 4) | exact |
| 175 | 0x3d9b28 | (unique, 0x26500, 4) = int_sright((unique, 0x10000751, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000751, 4), (const, 0x3, 4) | inferred |
| 176 | 0x3d9b28 | (unique, 0x10000751, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000751, 4) | (unique, 0x23d00, 4) | inferred |
| 177 | 0x3d9b2c | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 178 | 0x3d9b30 | (unique, 0x4ee00, 4) = int_and((unique, 0x49a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x49a00, 4), (const, 0x1f, 4) | inferred |
| 179 | 0x3d9b30 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 180 | 0x3d9b30 | (unique, 0x4f200, 4) = int_left((register, 0x4080, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4080, 4), (unique, 0x4f000, 8) | inferred |
| 181 | 0x3d9b30 | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 182 | 0x3d9b34 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xff, 4) | inferred |
| 183 | 0x3d9b34 | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 184 | 0x3d9b38 | *((unique, 0xe300, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8) | exact |
| 185 | 0x3d9b38 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94c0, 8) | inferred |
| 186 | 0x3d9b3c | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 187 | 0x3d9b3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 188 | 0x3d9b3c | (register, 0x4090, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 8) | (unique, 0x4a100, 1) | inferred |
| 189 | 0x3d9b40 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 190 | 0x3d9b40 | (unique, 0x22800, 8) = ptradd((register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 191 | 0x3d9b44 | (unique, 0x4f500, 8) = int_and((register, 0x4078, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4078, 8), (const, 0x3f, 8) | inferred |
| 192 | 0x3d9b44 | (register, 0x4078, 8) = int_left((register, 0x4090, 8), (unique, 0x4f500, 8)) | (register, 0x4078, 8) | (register, 0x4090, 8), (unique, 0x4f500, 8) | inferred |
| 193 | 0x3d9b48 | (unique, 0x8a00, 8) = int_right((register, 0x4078, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4078, 8), (const, 0x8, 4) | inferred |
| 194 | 0x3d9b48 | (register, 0x4078, 8) = int_or((register, 0x4080, 8), (unique, 0x8a00, 8)) | (register, 0x4078, 8) | (register, 0x4080, 8), (unique, 0x8a00, 8) | inferred |
| 195 | 0x3d9b4c | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 196 | 0x3d9b4c | (register, 0x4078, 8) = int_left((register, 0x4078, 8), (unique, 0x4f500, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x4f500, 8) | inferred |
| 197 | 0x3d9b50 | (register, 0x4078, 8) = int_right((register, 0x4078, 8), (const, 0x8, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 198 | 0x3d9b54 | *((unique, 0xe300, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8) | exact |
| 199 | 0x3d9b54 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94c0, 8) | inferred |
| 200 | 0x3d9b58 | *((unique, 0xe300, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | exact |
| 201 | 0x3d9b58 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 202 | 0x3d9b5c | *((unique, 0xe300, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | exact |
| 203 | 0x3d9b5c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 204 | 0x3d9b60 | *((unique, 0xc000, 8)) = (register, 0x4078, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4) | exact |
| 205 | 0x3d9b60 | (register, 0x4078, 4) = subpiece((unique, 0x10000619, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (unique, 0x10000619, 8), (const, 0x0, 4) | inferred |
| 206 | 0x3d9b60 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 207 | 0x3d9b60 | (unique, 0x10000619, 8) = int_right((register, 0x4078, 8), (const, 0x8, 4)) | (unique, 0x10000619, 8) | (register, 0x4078, 8), (const, 0x8, 4) | inferred |
| 208 | 0x3d9b64 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 209 | 0x3d9b64 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 210 | 0x3d9b68 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 211 | 0x3d9b68 | (register, 0x4078, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4078, 8) | (unique, 0x49a00, 4) | inferred |
| 212 | 0x3d9b68 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 213 | 0x3d9b6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 214 | 0x3d9b70 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (register, 0x4050, 4) | exact |
| 215 | 0x3d9b74 | (unique, 0x26500, 4) = int_sright((unique, 0x10000755, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000755, 4), (const, 0x3, 4) | inferred |
| 216 | 0x3d9b74 | (unique, 0x10000755, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000755, 4) | (unique, 0x23d00, 4) | inferred |
| 217 | 0x3d9b78 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 218 | 0x3d9b7c | (unique, 0x4ee00, 4) = int_and((unique, 0x49a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x49a00, 4), (const, 0x1f, 4) | inferred |
| 219 | 0x3d9b7c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 220 | 0x3d9b7c | (unique, 0x4f200, 4) = int_left((register, 0x4080, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4080, 4), (unique, 0x4f000, 8) | inferred |
| 221 | 0x3d9b7c | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 222 | 0x3d9b80 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xff, 4) | inferred |
| 223 | 0x3d9b80 | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 224 | 0x3d9b84 | *((unique, 0xe300, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8) | exact |
| 225 | 0x3d9b84 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94c0, 8) | inferred |
| 226 | 0x3d9b88 | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 227 | 0x3d9b88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 228 | 0x3d9b88 | (register, 0x4090, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 8) | (unique, 0x4a100, 1) | inferred |
| 229 | 0x3d9b8c | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 230 | 0x3d9b8c | (unique, 0x22800, 8) = ptradd((register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 231 | 0x3d9b90 | (unique, 0x4f500, 8) = int_and((register, 0x4078, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4078, 8), (const, 0x3f, 8) | inferred |
| 232 | 0x3d9b90 | (register, 0x4078, 8) = int_left((register, 0x4090, 8), (unique, 0x4f500, 8)) | (register, 0x4078, 8) | (register, 0x4090, 8), (unique, 0x4f500, 8) | inferred |
| 233 | 0x3d9b94 | (unique, 0x8a00, 8) = int_right((register, 0x4078, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4078, 8), (const, 0x8, 4) | inferred |
| 234 | 0x3d9b94 | (register, 0x4078, 8) = int_or((register, 0x4080, 8), (unique, 0x8a00, 8)) | (register, 0x4078, 8) | (register, 0x4080, 8), (unique, 0x8a00, 8) | inferred |
| 235 | 0x3d9b98 | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 236 | 0x3d9b98 | (register, 0x4078, 8) = int_left((register, 0x4078, 8), (unique, 0x4f500, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x4f500, 8) | inferred |
| 237 | 0x3d9b9c | (register, 0x4078, 8) = int_right((register, 0x4078, 8), (const, 0x8, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 238 | 0x3d9ba0 | *((unique, 0xe300, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8) | exact |
| 239 | 0x3d9ba0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94c0, 8) | inferred |
| 240 | 0x3d9ba4 | *((unique, 0xe300, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | exact |
| 241 | 0x3d9ba4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 242 | 0x3d9ba8 | *((unique, 0xe300, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | exact |
| 243 | 0x3d9ba8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 244 | 0x3d9bac | *((unique, 0xc000, 8)) = (register, 0x4078, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4) | exact |
| 245 | 0x3d9bac | (register, 0x4078, 4) = subpiece((unique, 0x10000621, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (unique, 0x10000621, 8), (const, 0x0, 4) | inferred |
| 246 | 0x3d9bac | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 247 | 0x3d9bac | (unique, 0x10000621, 8) = int_right((register, 0x4078, 8), (const, 0x8, 4)) | (unique, 0x10000621, 8) | (register, 0x4078, 8), (const, 0x8, 4) | inferred |
| 248 | 0x3d9bb0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 249 | 0x3d9bb0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 250 | 0x3d9bb4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 251 | 0x3d9bb4 | (register, 0x4078, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4078, 8) | (unique, 0x49a00, 4) | inferred |
| 252 | 0x3d9bb4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 253 | 0x3d9bb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 254 | 0x3d9bbc | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (register, 0x4050, 4) | exact |
| 255 | 0x3d9bc0 | (unique, 0x26500, 4) = int_sright((unique, 0x10000759, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000759, 4), (const, 0x3, 4) | inferred |
| 256 | 0x3d9bc0 | (unique, 0x10000759, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000759, 4) | (unique, 0x23d00, 4) | inferred |
| 257 | 0x3d9bc4 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 258 | 0x3d9bc8 | (unique, 0x4ee00, 4) = int_and((unique, 0x49a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x49a00, 4), (const, 0x1f, 4) | inferred |
| 259 | 0x3d9bc8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 260 | 0x3d9bc8 | (unique, 0x4f200, 4) = int_left((register, 0x4080, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4080, 4), (unique, 0x4f000, 8) | inferred |
| 261 | 0x3d9bc8 | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 262 | 0x3d9bcc | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xff, 4) | inferred |
| 263 | 0x3d9bcc | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 264 | 0x3d9bd0 | *((unique, 0xe300, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8) | exact |
| 265 | 0x3d9bd0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94c0, 8) | inferred |
| 266 | 0x3d9bd4 | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 267 | 0x3d9bd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 268 | 0x3d9bd4 | (register, 0x4090, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 8) | (unique, 0x4a100, 1) | inferred |
| 269 | 0x3d9bd8 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 270 | 0x3d9bd8 | (unique, 0x22800, 8) = ptradd((register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 271 | 0x3d9bdc | (unique, 0x4f500, 8) = int_and((register, 0x4078, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4078, 8), (const, 0x3f, 8) | inferred |
| 272 | 0x3d9bdc | (register, 0x4078, 8) = int_left((register, 0x4090, 8), (unique, 0x4f500, 8)) | (register, 0x4078, 8) | (register, 0x4090, 8), (unique, 0x4f500, 8) | inferred |
| 273 | 0x3d9be0 | (unique, 0x8a00, 8) = int_right((register, 0x4078, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4078, 8), (const, 0x8, 4) | inferred |
| 274 | 0x3d9be0 | (register, 0x4078, 8) = int_or((register, 0x4080, 8), (unique, 0x8a00, 8)) | (register, 0x4078, 8) | (register, 0x4080, 8), (unique, 0x8a00, 8) | inferred |
| 275 | 0x3d9be4 | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 276 | 0x3d9be4 | (register, 0x4078, 8) = int_left((register, 0x4078, 8), (unique, 0x4f500, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x4f500, 8) | inferred |
| 277 | 0x3d9be8 | (register, 0x4078, 8) = int_right((register, 0x4078, 8), (const, 0x8, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 278 | 0x3d9bec | *((unique, 0xe300, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8) | exact |
| 279 | 0x3d9bec | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94c0, 8) | inferred |
| 280 | 0x3d9bf0 | *((unique, 0xe300, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | exact |
| 281 | 0x3d9bf0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 282 | 0x3d9bf4 | *((unique, 0xe300, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | exact |
| 283 | 0x3d9bf4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 284 | 0x3d9bf8 | *((unique, 0xc000, 8)) = (register, 0x4078, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4) | exact |
| 285 | 0x3d9bf8 | (register, 0x4078, 4) = subpiece((unique, 0x10000629, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (unique, 0x10000629, 8), (const, 0x0, 4) | inferred |
| 286 | 0x3d9bf8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 287 | 0x3d9bf8 | (unique, 0x10000629, 8) = int_right((register, 0x4078, 8), (const, 0x8, 4)) | (unique, 0x10000629, 8) | (register, 0x4078, 8), (const, 0x8, 4) | inferred |
| 288 | 0x3d9bfc | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 289 | 0x3d9bfc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 290 | 0x3d9c00 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 291 | 0x3d9c00 | (register, 0x4078, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4078, 8) | (unique, 0x49a00, 4) | inferred |
| 292 | 0x3d9c00 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 293 | 0x3d9c04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 294 | 0x3d9c08 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (register, 0x4050, 4) | exact |
| 295 | 0x3d9c0c | (unique, 0x26500, 4) = int_sright((unique, 0x1000075d, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x1000075d, 4), (const, 0x3, 4) | inferred |
| 296 | 0x3d9c0c | (unique, 0x1000075d, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000075d, 4) | (unique, 0x23d00, 4) | inferred |
| 297 | 0x3d9c10 | (unique, 0x4ee00, 4) = int_and((unique, 0x49a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x49a00, 4), (const, 0x1f, 4) | inferred |
| 298 | 0x3d9c10 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 299 | 0x3d9c10 | (unique, 0x4f200, 4) = int_left((register, 0x4080, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4080, 4), (unique, 0x4f000, 8) | inferred |
| 300 | 0x3d9c10 | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 301 | 0x3d9c14 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xff, 4) | inferred |
| 302 | 0x3d9c14 | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 303 | 0x3d9c18 | *((unique, 0xe300, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8) | exact |
| 304 | 0x3d9c18 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94c0, 8) | inferred |
| 305 | 0x3d9c1c | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 306 | 0x3d9c1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 307 | 0x3d9c1c | (register, 0x4088, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 8) | (unique, 0x4a100, 1) | inferred |
| 308 | 0x3d9c20 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 309 | 0x3d9c20 | (unique, 0x22800, 8) = ptradd((register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 310 | 0x3d9c24 | (unique, 0x4f500, 8) = int_and((register, 0x4078, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4078, 8), (const, 0x3f, 8) | inferred |
| 311 | 0x3d9c24 | (register, 0x4078, 8) = int_left((register, 0x4088, 8), (unique, 0x4f500, 8)) | (register, 0x4078, 8) | (register, 0x4088, 8), (unique, 0x4f500, 8) | inferred |
| 312 | 0x3d9c28 | (unique, 0x8a00, 8) = int_right((register, 0x4078, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4078, 8), (const, 0x8, 4) | inferred |
| 313 | 0x3d9c28 | (register, 0x4078, 8) = int_or((register, 0x4080, 8), (unique, 0x8a00, 8)) | (register, 0x4078, 8) | (register, 0x4080, 8), (unique, 0x8a00, 8) | inferred |
| 314 | 0x3d9c2c | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 315 | 0x3d9c2c | (register, 0x4078, 8) = int_left((register, 0x4078, 8), (unique, 0x4f500, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x4f500, 8) | inferred |
| 316 | 0x3d9c30 | (unique, 0x7d00, 4) = int_mult((register, 0x4050, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (register, 0x4050, 4), (const, 0x2, 4) | inferred |
| 317 | 0x3d9c30 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x7d00, 4) | exact |
| 318 | 0x3d9c34 | (register, 0x4078, 8) = int_right((register, 0x4078, 8), (const, 0x8, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 319 | 0x3d9c38 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 320 | 0x3d9c3c | *((unique, 0xe300, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8) | exact |
| 321 | 0x3d9c3c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94c0, 8) | inferred |
| 322 | 0x3d9c40 | *((unique, 0xe300, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | exact |
| 323 | 0x3d9c40 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 324 | 0x3d9c44 | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 325 | 0x3d9c48 | *((unique, 0xe300, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | exact |
| 326 | 0x3d9c48 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 327 | 0x3d9c4c | *((unique, 0xc000, 8)) = (register, 0x4078, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4) | exact |
| 328 | 0x3d9c4c | (register, 0x4078, 4) = subpiece((unique, 0x10000631, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (unique, 0x10000631, 8), (const, 0x0, 4) | inferred |
| 329 | 0x3d9c4c | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 330 | 0x3d9c4c | (unique, 0x10000631, 8) = int_right((register, 0x4078, 8), (const, 0x8, 4)) | (unique, 0x10000631, 8) | (register, 0x4078, 8), (const, 0x8, 4) | inferred |
| 331 | 0x3d9c58 | (register, 0x4070, 4) = copy((const, 0x12, 4)) | (register, 0x4070, 4) | (const, 0x12, 4) | inferred |
| 332 | 0x3d9c5c | (unique, 0x78c00, 4) = (register, 0x4070, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 333 | 0x3d9c5c | (register, 0x4078, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4078, 8) | (unique, 0x78c00, 4) | inferred |
| 334 | 0x3d9c5c | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 335 | 0x3d9c5c | (unique, 0x10000010, 4) = phi((unique, 0x79a00, 4), (unique, 0x4fd00, 4)) | (unique, 0x10000010, 4) | (unique, 0x79a00, 4), (unique, 0x4fd00, 4) | inferred |
| 336 | 0x3d9c5c | (register, 0x4070, 4) = phi((register, 0x4070, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (register, 0x4070, 4) | inferred |
| 337 | 0x3d9c64 | (unique, 0x100006e1, 8) = copy((register, 0x4008, 8)) | (unique, 0x100006e1, 8) | (register, 0x4008, 8) | inferred |
| 338 | 0x3d9c68 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 339 | 0x3d9c68 | (register, 0x4088, 8) = phi((unique, 0x100006e1, 8), (unique, 0x100006e9, 8)) | (register, 0x4088, 8) | (unique, 0x100006e1, 8), (unique, 0x100006e9, 8) | inferred |
| 340 | 0x3d9c68 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x78c00, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x78c00, 4) | inferred |
| 341 | 0x3d9c6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 342 | 0x3d9c6c | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 343 | 0x3d9c70 | (unique, 0x78c00, 4) = (register, 0x4070, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4070, 4), (const, 0xffffffff, 4) | exact |
| 344 | 0x3d9c74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4090, 8) | exact |
| 345 | 0x3d9c78 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | exact |
| 346 | 0x3d9c7c | (unique, 0x26500, 4) = int_sright((unique, 0x10000705, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000705, 4), (const, 0x3, 4) | inferred |
| 347 | 0x3d9c7c | (unique, 0x10000705, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000705, 4) | (unique, 0x23d00, 4) | inferred |
| 348 | 0x3d9c80 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 349 | 0x3d9c80 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 350 | 0x3d9c80 | (unique, 0x4f200, 4) = int_left((register, 0x4010, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4010, 4), (unique, 0x4f000, 8) | inferred |
| 351 | 0x3d9c80 | (register, 0x4010, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4010, 4) | (unique, 0x4a100, 1) | inferred |
| 352 | 0x3d9c84 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xff, 4) | inferred |
| 353 | 0x3d9c84 | (register, 0x4010, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4010, 8) | (unique, 0x24300, 4) | inferred |
| 354 | 0x3d9c88 | *((unique, 0x24100, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4010, 8) | exact |
| 355 | 0x3d9c8c | (unique, 0xbc00, 8) = ptradd((register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 356 | 0x3d9c8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 357 | 0x3d9c8c | (register, 0x4018, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 8) | (unique, 0x4a100, 1) | inferred |
| 358 | 0x3d9c90 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 359 | 0x3d9c90 | (unique, 0x22800, 8) = ptradd((register, 0x4090, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4090, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 360 | 0x3d9c94 | (unique, 0x4f500, 8) = int_and((register, 0x4000, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4000, 8), (const, 0x3f, 8) | inferred |
| 361 | 0x3d9c94 | (register, 0x4000, 8) = int_left((register, 0x4018, 8), (unique, 0x4f500, 8)) | (register, 0x4000, 8) | (register, 0x4018, 8), (unique, 0x4f500, 8) | inferred |
| 362 | 0x3d9c98 | (unique, 0x8a00, 8) = int_right((register, 0x4000, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4000, 8), (const, 0x8, 4) | inferred |
| 363 | 0x3d9c98 | (register, 0x4000, 8) = int_or((register, 0x4010, 8), (unique, 0x8a00, 8)) | (register, 0x4000, 8) | (register, 0x4010, 8), (unique, 0x8a00, 8) | inferred |
| 364 | 0x3d9c9c | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 365 | 0x3d9c9c | (register, 0x4000, 8) = int_left((register, 0x4000, 8), (unique, 0x4f500, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x4f500, 8) | inferred |
| 366 | 0x3d9ca0 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 367 | 0x3d9ca4 | (register, 0x4000, 8) = int_right((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 368 | 0x3d9ca8 | *((unique, 0x24100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 369 | 0x3d9cac | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 370 | 0x3d9cb0 | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 371 | 0x3d9cb4 | *((register, 0x4088, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4088, 8), (register, 0x4000, 4) | exact |
| 372 | 0x3d9cb4 | (register, 0x4000, 4) = subpiece((unique, 0x10000639, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (unique, 0x10000639, 8), (const, 0x0, 4) | inferred |
| 373 | 0x3d9cb4 | (register, 0x4088, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 374 | 0x3d9cb4 | (unique, 0x10000639, 8) = int_right((register, 0x4000, 8), (const, 0x8, 4)) | (unique, 0x10000639, 8) | (register, 0x4000, 8), (const, 0x8, 4) | inferred |
| 375 | 0x3d9cb8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 376 | 0x3d9cb8 | if ((unique, 0x31300, 1)) goto (ram, 0x3d9c68, 1) |  | (ram, 0x3d9c68, 1), (unique, 0x31300, 1) | inferred |
| 377 | 0x3d9cb8 | (unique, 0x100006e9, 8) = copy((register, 0x4088, 8)) | (unique, 0x100006e9, 8) | (register, 0x4088, 8) | inferred |
| 378 | 0x3d9cc0 | (unique, 0x8800, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 379 | 0x3d9cc8 | (register, 0x4080, 8) = copy((const, 0x4, 8)) | (register, 0x4080, 8) | (const, 0x4, 8) | inferred |
| 380 | 0x3d9ccc | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 381 | 0x3d9ccc | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 382 | 0x3d9cd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 383 | 0x3d9cd0 | (register, 0x4090, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4090, 8) | (unique, 0x48f00, 4) | inferred |
| 384 | 0x3d9cd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 385 | 0x3d9cd8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 386 | 0x3d9cdc | (unique, 0x26500, 4) = int_sright((unique, 0x10000709, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000709, 4), (const, 0x3, 4) | inferred |
| 387 | 0x3d9cdc | (unique, 0x10000709, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000709, 4) | (unique, 0x23d00, 4) | inferred |
| 388 | 0x3d9ce0 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 389 | 0x3d9ce0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 390 | 0x3d9ce0 | (unique, 0x4f200, 4) = int_left((register, 0x4000, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4000, 4), (unique, 0x4f000, 8) | inferred |
| 391 | 0x3d9ce0 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 392 | 0x3d9ce4 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xff, 4) | inferred |
| 393 | 0x3d9ce4 | (register, 0x4000, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4000, 8) | (unique, 0x24300, 4) | inferred |
| 394 | 0x3d9ce8 | *((unique, 0x24100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 395 | 0x3d9cec | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 396 | 0x3d9cec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 397 | 0x3d9cec | (register, 0x4008, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 8) | (unique, 0x4a100, 1) | inferred |
| 398 | 0x3d9cf0 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 399 | 0x3d9cf0 | (unique, 0x22800, 8) = ptradd((register, 0x4088, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4088, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 400 | 0x3d9cf4 | (unique, 0x4f500, 8) = int_and((register, 0x4090, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4090, 8), (const, 0x3f, 8) | inferred |
| 401 | 0x3d9cf4 | (register, 0x4090, 8) = int_left((register, 0x4008, 8), (unique, 0x4f500, 8)) | (register, 0x4090, 8) | (register, 0x4008, 8), (unique, 0x4f500, 8) | inferred |
| 402 | 0x3d9cf8 | (unique, 0x8a00, 8) = int_right((register, 0x4090, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4090, 8), (const, 0x8, 4) | inferred |
| 403 | 0x3d9cf8 | (register, 0x4090, 8) = int_or((register, 0x4000, 8), (unique, 0x8a00, 8)) | (register, 0x4090, 8) | (register, 0x4000, 8), (unique, 0x8a00, 8) | inferred |
| 404 | 0x3d9cfc | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 405 | 0x3d9cfc | (register, 0x4090, 8) = int_left((register, 0x4090, 8), (unique, 0x4f500, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (unique, 0x4f500, 8) | inferred |
| 406 | 0x3d9d00 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 407 | 0x3d9d04 | (register, 0x4090, 8) = int_right((register, 0x4090, 8), (const, 0x8, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0x8, 8) | inferred |
| 408 | 0x3d9d08 | *((unique, 0x24100, 8)) = (register, 0x4090, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4090, 8) | exact |
| 409 | 0x3d9d0c | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 410 | 0x3d9d10 | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 411 | 0x3d9d14 | (unique, 0x10000715, 8) = (unique, 0x1000070d, 8) + (unique, 0x1000022c, 8) | (unique, 0x10000715, 8) | (unique, 0x1000070d, 8), (unique, 0x1000022c, 8) | exact |
| 412 | 0x3d9d14 | *((unique, 0xe300, 8)) = (register, 0x4090, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4090, 4) | exact |
| 413 | 0x3d9d14 | (register, 0x4090, 4) = subpiece((unique, 0x10000641, 8), (const, 0x0, 4)) | (register, 0x4090, 4) | (unique, 0x10000641, 8), (const, 0x0, 4) | inferred |
| 414 | 0x3d9d14 | (unique, 0x1000022c, 8) = (register, 0x4080, 8) + (unique, 0x8800, 8) | (unique, 0x1000022c, 8) | (register, 0x4080, 8), (unique, 0x8800, 8) | exact |
| 415 | 0x3d9d14 | (unique, 0x10000641, 8) = int_right((register, 0x4090, 8), (const, 0x8, 4)) | (unique, 0x10000641, 8) | (register, 0x4090, 8), (const, 0x8, 4) | inferred |
| 416 | 0x3d9d14 | (unique, 0x1000070d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000070d, 8) | (register, 0x4008, 8) | inferred |
| 417 | 0x3d9d14 | (unique, 0xe300, 8) = cast((unique, 0x10000715, 8)) | (unique, 0xe300, 8) | (unique, 0x10000715, 8) | inferred |
| 418 | 0x3d9d18 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x4, 8) | exact |
| 419 | 0x3d9d1c | (register, 0x108, 1) = int_notequal((register, 0x4080, 4), (const, 0x4c, 4)) | (register, 0x108, 1) | (register, 0x4080, 4), (const, 0x4c, 4) | inferred |
| 420 | 0x3d9d1c | (register, 0x4080, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 421 | 0x3d9d20 | if ((register, 0x108, 1)) goto (ram, 0x3d9ccc, 1) |  | (ram, 0x3d9ccc, 1), (register, 0x108, 1) | inferred |
| 422 | 0x3d9d24 | *((unique, 0x10000649, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000649, 8), (const, 0x0, 4) | exact |
| 423 | 0x3d9d24 | (unique, 0x10000234, 8) = (register, 0x4078, 8) + (const, 0x13, 8) | (unique, 0x10000234, 8) | (register, 0x4078, 8), (const, 0x13, 8) | exact |
| 424 | 0x3d9d24 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000234, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (unique, 0x10000234, 8), (const, 0x4, 8) | inferred |
| 425 | 0x3d9d24 | (unique, 0x10000649, 8) = ptradd((unique, 0xc200, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000649, 8) | (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 426 | 0x3d9d24 | (unique, 0x10000651, 8) = ptradd((unique, 0xc200, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000651, 8) | (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 427 | 0x3d9d24 | *((unique, 0x10000651, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000651, 8), (const, 0x0, 4) | exact |
| 428 | 0x3d9d28 | (unique, 0x10000244, 8) = (register, 0x4078, 8) + (const, 0x15, 8) | (unique, 0x10000244, 8) | (register, 0x4078, 8), (const, 0x15, 8) | exact |
| 429 | 0x3d9d28 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000244, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (unique, 0x10000244, 8), (const, 0x4, 8) | inferred |
| 430 | 0x3d9d2c | branch((ram, 0x3da2e8, 1)) |  | (ram, 0x3da2e8, 1) | inferred |
| 431 | 0x3d9d3c | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 432 | 0x3d9d40 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 433 | 0x3d9d44 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 434 | 0x3d9d48 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94c0, 8) | inferred |
| 435 | 0x3d9d4c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 436 | 0x3d9d4c | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 437 | 0x3d9d50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 438 | 0x3d9d50 | (register, 0x4078, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4078, 8) | (unique, 0x48f00, 4) | inferred |
| 439 | 0x3d9d54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 440 | 0x3d9d58 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | exact |
| 441 | 0x3d9d5c | (unique, 0x26500, 4) = int_sright((unique, 0x10000721, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000721, 4), (const, 0x3, 4) | inferred |
| 442 | 0x3d9d5c | (unique, 0x10000721, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000721, 4) | (unique, 0x23d00, 4) | inferred |
| 443 | 0x3d9d60 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 444 | 0x3d9d60 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 445 | 0x3d9d60 | (unique, 0x4f200, 4) = int_left((register, 0x4080, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4080, 4), (unique, 0x4f000, 8) | inferred |
| 446 | 0x3d9d60 | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 447 | 0x3d9d64 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xff, 4) | inferred |
| 448 | 0x3d9d64 | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 449 | 0x3d9d68 | *((unique, 0x24100, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4080, 8) | exact |
| 450 | 0x3d9d6c | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 451 | 0x3d9d6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 452 | 0x3d9d6c | (register, 0x4088, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 8) | (unique, 0x4a100, 1) | inferred |
| 453 | 0x3d9d70 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 454 | 0x3d9d70 | (unique, 0x22800, 8) = ptradd((register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 455 | 0x3d9d74 | (unique, 0x4f500, 8) = int_and((register, 0x4078, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4078, 8), (const, 0x3f, 8) | inferred |
| 456 | 0x3d9d74 | (register, 0x4078, 8) = int_left((register, 0x4088, 8), (unique, 0x4f500, 8)) | (register, 0x4078, 8) | (register, 0x4088, 8), (unique, 0x4f500, 8) | inferred |
| 457 | 0x3d9d78 | (unique, 0x8a00, 8) = int_right((register, 0x4078, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4078, 8), (const, 0x8, 4) | inferred |
| 458 | 0x3d9d78 | (register, 0x4078, 8) = int_or((register, 0x4080, 8), (unique, 0x8a00, 8)) | (register, 0x4078, 8) | (register, 0x4080, 8), (unique, 0x8a00, 8) | inferred |
| 459 | 0x3d9d7c | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 460 | 0x3d9d7c | (register, 0x4078, 8) = int_left((register, 0x4078, 8), (unique, 0x4f500, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x4f500, 8) | inferred |
| 461 | 0x3d9d80 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 462 | 0x3d9d84 | (register, 0x4078, 8) = int_right((register, 0x4078, 8), (const, 0x8, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 463 | 0x3d9d88 | *((unique, 0x24100, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4078, 8) | exact |
| 464 | 0x3d9d8c | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 465 | 0x3d9d90 | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 466 | 0x3d9d94 | (unique, 0x1000072d, 8) = (unique, 0x10000725, 8) + (register, 0x4068, 8) | (unique, 0x1000072d, 8) | (unique, 0x10000725, 8), (register, 0x4068, 8) | exact |
| 467 | 0x3d9d94 | *((unique, 0xe300, 8)) = (register, 0x4078, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 4) | exact |
| 468 | 0x3d9d94 | (register, 0x4078, 4) = subpiece((unique, 0x10000659, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (unique, 0x10000659, 8), (const, 0x0, 4) | inferred |
| 469 | 0x3d9d94 | (unique, 0x10000659, 8) = int_right((register, 0x4078, 8), (const, 0x8, 4)) | (unique, 0x10000659, 8) | (register, 0x4078, 8), (const, 0x8, 4) | inferred |
| 470 | 0x3d9d94 | (unique, 0x10000725, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000725, 8) | (register, 0x4008, 8) | inferred |
| 471 | 0x3d9d94 | (unique, 0xe300, 8) = cast((unique, 0x1000072d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000072d, 8) | inferred |
| 472 | 0x3d9d98 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x4, 8) | exact |
| 473 | 0x3d9d9c | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (const, 0x2c, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (const, 0x2c, 4) | inferred |
| 474 | 0x3d9d9c | (register, 0x4068, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 475 | 0x3d9da0 | if ((register, 0x108, 1)) goto (ram, 0x3d9d4c, 1) |  | (ram, 0x3d9d4c, 1), (register, 0x108, 1) | inferred |
| 476 | 0x3d9da4 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 477 | 0x3d9dac | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 478 | 0x3d9dac | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 479 | 0x3d9db0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 480 | 0x3d9db0 | (register, 0x4080, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4080, 8) | (unique, 0x48f00, 4) | inferred |
| 481 | 0x3d9db4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 482 | 0x3d9db8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 483 | 0x3d9dbc | (unique, 0x26500, 4) = int_sright((unique, 0x10000735, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000735, 4), (const, 0x3, 4) | inferred |
| 484 | 0x3d9dbc | (unique, 0x10000735, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000735, 4) | (unique, 0x23d00, 4) | inferred |
| 485 | 0x3d9dc0 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 486 | 0x3d9dc0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 487 | 0x3d9dc0 | (unique, 0x4f200, 4) = int_left((register, 0x4088, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4088, 4), (unique, 0x4f000, 8) | inferred |
| 488 | 0x3d9dc0 | (register, 0x4088, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 4) | (unique, 0x4a100, 1) | inferred |
| 489 | 0x3d9dc4 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xff, 4) | inferred |
| 490 | 0x3d9dc4 | (register, 0x4088, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4088, 8) | (unique, 0x24300, 4) | inferred |
| 491 | 0x3d9dc8 | *((unique, 0x24100, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4088, 8) | exact |
| 492 | 0x3d9dcc | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 493 | 0x3d9dcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 494 | 0x3d9dcc | (register, 0x4090, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 8) | (unique, 0x4a100, 1) | inferred |
| 495 | 0x3d9dd0 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 496 | 0x3d9dd0 | (unique, 0x22800, 8) = ptradd((register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 497 | 0x3d9dd4 | (unique, 0x4f500, 8) = int_and((register, 0x4080, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4080, 8), (const, 0x3f, 8) | inferred |
| 498 | 0x3d9dd4 | (register, 0x4080, 8) = int_left((register, 0x4090, 8), (unique, 0x4f500, 8)) | (register, 0x4080, 8) | (register, 0x4090, 8), (unique, 0x4f500, 8) | inferred |
| 499 | 0x3d9dd8 | (unique, 0x8a00, 8) = int_right((register, 0x4080, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4080, 8), (const, 0x8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x3d99b0\n0x3d99cc"]
    BB1["Block 1\n0x3d99d0\n0x3d99f8"]
    BB2["Block 2\n0x3d9c58\n0x3d9c58"]
    BB3["Block 3\n0x3d99fc\n0x3d99fc"]
    BB4["Block 4\n0x3d9a00\n0x3d9a54"]
    BB5["Block 5\n0x3d9a58\n0x3d9a64"]
    BB6["Block 6\n0x3d9c5c\n0x3d9c64"]
    BB7["Block 7\n0x3d9c68\n0x3d9cb8"]
    BB8["Block 8\n0x3d9cbc\n0x3d9cc8"]
    BB9["Block 9\n0x3d9ccc\n0x3d9d20"]
    BB10["Block 10\n0x3d9d24\n0x3d9d2c"]
    BB11["Block 11\n0x3d9a68\n0x3d9a6c"]
    BB12["Block 12\n0x3d9d30\n0x3d9d48"]
    BB13["Block 13\n0x3d9d4c\n0x3d9da0"]
    BB14["Block 14\n0x3d9da4\n0x3d9da8"]
    BB15["Block 15\n0x3d9dac\n0x3d9e00"]
    BB16["Block 16\n0x3d9e04\n0x3d9e14"]
    BB17["Block 17\n0x3d9a70\n0x3d9a70"]
    BB18["Block 18\n0x3d9e18\n0x3d9e1c"]
    BB19["Block 19\n0x3d9a74\n0x3d9c50"]
    BB20["Block 20\n0x3d9e1c\n0x3d9e1c"]
    BB21["Block 21\n0x3d9e20\n0x3d9fac"]
    BB22["Block 22\n0x3d9fb0\n0x3d9fb0"]
    BB23["Block 23\n0x3da150\n0x3da2e0"]
    BB24["Block 24\n0x3da2e0\n0x3da2e0"]
    BB25["Block 25\n0x3da2e4\n0x3da2e4"]
    BB26["Block 26\n0x3d9fb8\n0x3da14c"]
    BB27["Block 27\n0x3da2e8\n0x3da2f0"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB27
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB27
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d99b0 | 0x3d99cc | 0 | 2 |
| 1 | 0x3d99d0 | 0x3d99f8 | 1 | 2 |
| 2 | 0x3d9c58 | 0x3d9c58 | 1 | 1 |
| 3 | 0x3d99fc | 0x3d99fc | 1 | 1 |
| 4 | 0x3d9a00 | 0x3d9a54 | 2 | 2 |
| 5 | 0x3d9a58 | 0x3d9a64 | 1 | 1 |
| 6 | 0x3d9c5c | 0x3d9c64 | 2 | 1 |
| 7 | 0x3d9c68 | 0x3d9cb8 | 2 | 2 |
| 8 | 0x3d9cbc | 0x3d9cc8 | 1 | 1 |
| 9 | 0x3d9ccc | 0x3d9d20 | 2 | 2 |
| 10 | 0x3d9d24 | 0x3d9d2c | 1 | 1 |
| 11 | 0x3d9a68 | 0x3d9a6c | 1 | 2 |
| 12 | 0x3d9d30 | 0x3d9d48 | 1 | 1 |
| 13 | 0x3d9d4c | 0x3d9da0 | 2 | 2 |
| 14 | 0x3d9da4 | 0x3d9da8 | 1 | 1 |
| 15 | 0x3d9dac | 0x3d9e00 | 2 | 2 |
| 16 | 0x3d9e04 | 0x3d9e14 | 1 | 1 |
| 17 | 0x3d9a70 | 0x3d9a70 | 1 | 2 |
| 18 | 0x3d9e18 | 0x3d9e1c | 1 | 1 |
| 19 | 0x3d9a74 | 0x3d9c50 | 1 | 1 |
| 20 | 0x3d9e1c | 0x3d9e1c | 2 | 2 |
| 21 | 0x3d9e20 | 0x3d9fac | 1 | 1 |
| 22 | 0x3d9fb0 | 0x3d9fb0 | 2 | 2 |
| 23 | 0x3da150 | 0x3da2e0 | 1 | 1 |
| 24 | 0x3da2e0 | 0x3da2e0 | 2 | 2 |
| 25 | 0x3da2e4 | 0x3da2e4 | 1 | 1 |
| 26 | 0x3d9fb8 | 0x3da14c | 1 | 1 |
| 27 | 0x3da2e8 | 0x3da2f0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x3d99b0\n0x3d99cf"]
    BB1["Block 1\n0x3d99d0\n0x3d99fb"]
    BB2["Block 2\n0x3d99fc\n0x3d99ff"]
    BB3["Block 3\n0x3d9a00\n0x3d9a57"]
    BB4["Block 4\n0x3d9a58\n0x3d9a67"]
    BB5["Block 5\n0x3d9a68\n0x3d9a6f"]
    BB6["Block 6\n0x3d9a70\n0x3d9a73"]
    BB7["Block 7\n0x3d9a74\n0x3d9c53"]
    BB8["Block 8\n0x3d9c54\n0x3d9c57"]
    BB9["Block 9\n0x3d9c58\n0x3d9c5b"]
    BB10["Block 10\n0x3d9c5c\n0x3d9c67"]
    BB11["Block 11\n0x3d9c68\n0x3d9cbb"]
    BB12["Block 12\n0x3d9cbc\n0x3d9ccb"]
    BB13["Block 13\n0x3d9ccc\n0x3d9d23"]
    BB14["Block 14\n0x3d9d24\n0x3d9d2f"]
    BB15["Block 15\n0x3d9d30\n0x3d9d4b"]
    BB16["Block 16\n0x3d9d4c\n0x3d9da3"]
    BB17["Block 17\n0x3d9da4\n0x3d9dab"]
    BB18["Block 18\n0x3d9dac\n0x3d9e03"]
    BB19["Block 19\n0x3d9e04\n0x3d9e17"]
    BB20["Block 20\n0x3d9e18\n0x3d9e1f"]
    BB21["Block 21\n0x3d9e20\n0x3d9faf"]
    BB22["Block 22\n0x3d9fb0\n0x3d9fb3"]
    BB23["Block 23\n0x3d9fb4\n0x3d9fb7"]
    BB24["Block 24\n0x3d9fb8\n0x3da14f"]
    BB25["Block 25\n0x3da150\n0x3da2e3"]
    BB26["Block 26\n0x3da2e4\n0x3da2e7"]
    BB27["Block 27\n0x3da2e8\n0x3da2f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB27
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d99b0 | 0x3d99cf | 8 |
| 1 | 0x3d99d0 | 0x3d99fb | 11 |
| 2 | 0x3d99fc | 0x3d99ff | 1 |
| 3 | 0x3d9a00 | 0x3d9a57 | 22 |
| 4 | 0x3d9a58 | 0x3d9a67 | 4 |
| 5 | 0x3d9a68 | 0x3d9a6f | 2 |
| 6 | 0x3d9a70 | 0x3d9a73 | 1 |
| 7 | 0x3d9a74 | 0x3d9c53 | 120 |
| 8 | 0x3d9c54 | 0x3d9c57 | 1 |
| 9 | 0x3d9c58 | 0x3d9c5b | 1 |
| 10 | 0x3d9c5c | 0x3d9c67 | 3 |
| 11 | 0x3d9c68 | 0x3d9cbb | 21 |
| 12 | 0x3d9cbc | 0x3d9ccb | 4 |
| 13 | 0x3d9ccc | 0x3d9d23 | 22 |
| 14 | 0x3d9d24 | 0x3d9d2f | 3 |
| 15 | 0x3d9d30 | 0x3d9d4b | 7 |
| 16 | 0x3d9d4c | 0x3d9da3 | 22 |
| 17 | 0x3d9da4 | 0x3d9dab | 2 |
| 18 | 0x3d9dac | 0x3d9e03 | 22 |
| 19 | 0x3d9e04 | 0x3d9e17 | 5 |
| 20 | 0x3d9e18 | 0x3d9e1f | 2 |
| 21 | 0x3d9e20 | 0x3d9faf | 100 |
| 22 | 0x3d9fb0 | 0x3d9fb3 | 1 |
| 23 | 0x3d9fb4 | 0x3d9fb7 | 1 |
| 24 | 0x3d9fb8 | 0x3da14f | 102 |
| 25 | 0x3da150 | 0x3da2e3 | 101 |
| 26 | 0x3da2e4 | 0x3da2e7 | 1 |
| 27 | 0x3da2e8 | 0x3da2f3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 11 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 0 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | scf | int * |
| parameter | gr_info | gr_info_s * |
| parameter | ch | int |
| parameter | gr | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    III_get_scale_factors_1["III_get_scale_factors_1"]
    INT123_do_layer3_caller["INT123_do_layer3"]
    INT123_do_layer3_caller --> III_get_scale_factors_1
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_do_layer3` | `—` | `0x3d7f2c` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86bb38` | — | — | INDIRECTION | No | Yes |
| `0x89b6e8` | — | — | DATA | No | Yes |
| `0x3d8b18` | INT123_do_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d8b94` | INT123_do_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
