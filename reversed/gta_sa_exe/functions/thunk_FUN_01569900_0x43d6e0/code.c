/*
 * Decompiled function
 * Entry address: 0x43d6e0
 * Signature: undefined thunk_FUN_01569900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short * | short
 */

int thunk_FUN_01569900(int param_1)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  short sVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  
  iVar11 = 0;
  psVar12 = (short *)(&DAT_00969a70 + param_1 * 2);
  iVar13 = 0x28;
  do {
    psVar1 = psVar12 + -0xe;
    psVar2 = psVar12 + -0x10;
    psVar3 = psVar12 + -0xc;
    psVar4 = psVar12 + -10;
    psVar5 = psVar12 + -8;
    psVar6 = psVar12 + -6;
    psVar7 = psVar12 + -4;
    psVar8 = psVar12 + -2;
    psVar9 = psVar12 + 2;
    sVar10 = *psVar12;
    psVar12 = psVar12 + 0x14;
    iVar13 = iVar13 + -1;
    iVar11 = (int)*psVar2 + (int)*psVar1 + (int)*psVar3 + (int)*psVar4 + (int)*psVar5 + (int)*psVar6
             + (int)*psVar7 + (int)*psVar8 + (int)*psVar9 + sVar10 + iVar11;
  } while (iVar13 != 0);
  return iVar11;
}

