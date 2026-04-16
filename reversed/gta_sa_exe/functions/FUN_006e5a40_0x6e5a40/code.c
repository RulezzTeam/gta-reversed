/*
 * Decompiled function
 * Entry address: 0x6e5a40
 * Signature: undefined FUN_006e5a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short * | short
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

int FUN_006e5a40(int param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5,
                uint param_6)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar1 = DAT_00c2288c;
  if ((float)param_1 < -3000.0 != ((float)param_1 == -3000.0)) {
    param_1 = -3000;
    param_3 = 0.0;
    param_4 = 0x3f800000;
    param_5 = 0;
    param_6 = param_6 & 0xffff0000;
  }
  if (3000.0 <= (float)param_1) {
    param_1 = 3000;
    param_3 = 0.0;
    param_4 = 0x3f800000;
    param_5 = 0;
    param_6 = param_6 & 0xffff0000;
  }
  if ((float)param_2 < -3000.0 != ((float)param_2 == -3000.0)) {
    param_2 = -3000;
    param_3 = 0.0;
    param_4 = 0x3f800000;
    param_5 = 0;
    param_6 = param_6 & 0xffff0000;
  }
  if (3000.0 <= (float)param_2) {
    param_2 = 3000;
    param_3 = 0.0;
    param_4 = 0x3f800000;
    param_5 = 0;
    param_6 = param_6 & 0xffff0000;
  }
  iVar3 = 0;
  if (0 < DAT_00c2288c) {
    psVar2 = &DAT_00c22912;
    do {
      if (((psVar2[-1] == param_1) && (*psVar2 == param_2)) && (*(float *)(psVar2 + 1) == param_3))
      {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      psVar2 = psVar2 + 10;
    } while (iVar3 < DAT_00c2288c);
  }
  iVar3 = DAT_00c2288c * 0x14;
  (&DAT_00c22910)[DAT_00c2288c * 10] = (short)param_1;
  (&DAT_00c22912)[DAT_00c2288c * 10] = (short)param_2;
  (&DAT_00c22914)[DAT_00c2288c * 5] = param_3;
  *(undefined4 *)(&DAT_00c22918 + iVar3) = param_4;
  *(undefined4 *)(&DAT_00c2291c + iVar3) = param_5;
  *(uint *)(&DAT_00c22920 + iVar3) = param_6;
  DAT_00c2288c = DAT_00c2288c + 1;
  return iVar1;
}

