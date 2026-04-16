/*
 * Decompiled function
 * Entry address: 0x5083cd
 * Signature: undefined FUN_005083cd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: short * | short
 * TYPE: float * | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005083cd(undefined4 param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  byte in_AL;
  int iVar2;
  short *psVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = DAT_00b6dcc8;
  if (((in_AL & 0xf) == 6) ||
     (20.0 <= SQRT((param_2 - _DAT_00b6ebfc) * (param_2 - _DAT_00b6ebfc) +
                   (param_3 - _DAT_00b6ec00) * (param_3 - _DAT_00b6ec00) +
                   (param_4 - _DAT_00b6ec04) * (param_4 - _DAT_00b6ec04)))) {
    _DAT_00b6ebfc = param_2;
    iVar6 = 0;
    iVar5 = 0;
    iVar2 = 0;
    _DAT_00b6ec00 = param_3;
    _DAT_00b6ec04 = param_4;
    DAT_00b6dcc0 = 0;
    DAT_00b6dcbc = 0;
    if (0 < DAT_00b6dcc8) {
      pfVar4 = (float *)&DAT_00b6ebbc;
      do {
        if ((((*(byte *)((int)pfVar4 + -10) & 1) != 0) &&
            (SQRT((param_2 - pfVar4[-2]) * (param_2 - pfVar4[-2]) +
                  (param_3 - pfVar4[-1]) * (param_3 - pfVar4[-1]) +
                  (param_4 - *pfVar4) * (param_4 - *pfVar4)) < pfVar4[1])) && (iVar6 < 10)) {
          (&DAT_00b6dc94)[iVar6] = iVar2;
          iVar6 = iVar6 + 1;
        }
        iVar2 = iVar2 + 1;
        pfVar4 = pfVar4 + 7;
        DAT_00b6dcc0 = iVar6;
      } while (iVar2 < iVar1);
    }
    iVar1 = DAT_00b6dcc4;
    iVar2 = 0;
    if (3 < DAT_00b6dcc4) {
      iVar6 = 3;
      psVar3 = &DAT_00b6dcdc;
      do {
        if ((((((*(byte *)(psVar3 + -1) & 1) != 0) && ((float)(int)*psVar3 * 0.125 < param_2)) &&
             ((param_2 < (float)(int)psVar3[3] * 0.125 &&
              (((float)(int)psVar3[1] * 0.125 < param_3 && (param_3 < (float)(int)psVar3[4] * 0.125)
               ))))) && ((float)(int)psVar3[2] * 0.125 < param_4)) &&
           ((param_4 < (float)(int)psVar3[5] * 0.125 && (iVar5 < 10)))) {
          (&DAT_00b6dc6c)[iVar5] = iVar2;
          iVar5 = iVar5 + 1;
        }
        if ((((((*(byte *)(psVar3 + 0xb) & 1) != 0) && ((float)(int)psVar3[0xc] * 0.125 < param_2))
             && (param_2 < (float)(int)psVar3[0xf] * 0.125)) &&
            (((float)(int)psVar3[0xd] * 0.125 < param_3 &&
             (param_3 < (float)(int)psVar3[0x10] * 0.125)))) &&
           (((float)(int)psVar3[0xe] * 0.125 < param_4 &&
            ((param_4 < (float)(int)psVar3[0x11] * 0.125 && (iVar5 < 10)))))) {
          (&DAT_00b6dc6c)[iVar5] = iVar6 + -2;
          iVar5 = iVar5 + 1;
        }
        if (((((*(byte *)(psVar3 + 0x17) & 1) != 0) && ((float)(int)psVar3[0x18] * 0.125 < param_2))
            && (param_2 < (float)(int)psVar3[0x1b] * 0.125)) &&
           ((((float)(int)psVar3[0x19] * 0.125 < param_3 &&
             (param_3 < (float)(int)psVar3[0x1c] * 0.125)) &&
            (((float)(int)psVar3[0x1a] * 0.125 < param_4 &&
             ((param_4 < (float)(int)psVar3[0x1d] * 0.125 && (iVar5 < 10)))))))) {
          (&DAT_00b6dc6c)[iVar5] = iVar6 + -1;
          iVar5 = iVar5 + 1;
        }
        if (((((*(byte *)(psVar3 + 0x23) & 1) != 0) && ((float)(int)psVar3[0x24] * 0.125 < param_2))
            && (param_2 < (float)(int)psVar3[0x27] * 0.125)) &&
           ((((float)(int)psVar3[0x25] * 0.125 < param_3 &&
             (param_3 < (float)(int)psVar3[0x28] * 0.125)) &&
            (((float)(int)psVar3[0x26] * 0.125 < param_4 &&
             ((param_4 < (float)(int)psVar3[0x29] * 0.125 && (iVar5 < 10)))))))) {
          (&DAT_00b6dc6c)[iVar5] = iVar6;
          iVar5 = iVar5 + 1;
        }
        iVar6 = iVar6 + 4;
        iVar2 = iVar2 + 4;
        psVar3 = psVar3 + 0x30;
        DAT_00b6dcbc = iVar5;
      } while (iVar6 < iVar1);
    }
    if (iVar2 < iVar1) {
      psVar3 = &DAT_00b6dcdc + iVar2 * 0xc;
      do {
        if ((((((*(byte *)(psVar3 + -1) & 1) != 0) && ((float)(int)*psVar3 * 0.125 < param_2)) &&
             (param_2 < (float)(int)psVar3[3] * 0.125)) &&
            (((float)(int)psVar3[1] * 0.125 < param_3 && (param_3 < (float)(int)psVar3[4] * 0.125)))
            ) && (((float)(int)psVar3[2] * 0.125 < param_4 &&
                  ((param_4 < (float)(int)psVar3[5] * 0.125 && (iVar5 < 10)))))) {
          (&DAT_00b6dc6c)[iVar5] = iVar2;
          iVar5 = iVar5 + 1;
        }
        iVar2 = iVar2 + 1;
        psVar3 = psVar3 + 0xc;
        DAT_00b6dcbc = iVar5;
      } while (iVar2 < iVar1);
    }
  }
  return;
}

