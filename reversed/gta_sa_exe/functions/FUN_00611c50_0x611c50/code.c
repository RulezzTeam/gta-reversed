/*
 * Decompiled function
 * Entry address: 0x611c50
 * Signature: undefined FUN_00611c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0046a810 @ 0x46a810 | (global)
 * CALLEE: FUN_0046a890 @ 0x46a890 | (global)
 * CALLEE: thunk_FUN_01567b60 @ 0x407f80 | (global)
 * TYPE: short[24] | short[24
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: int | int
 */

int FUN_00611c50(char param_1,char param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  short *in_ECX;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  short asStack_30 [24];
  
  iVar6 = 0;
  iVar3 = 0;
  do {
    if (in_ECX[iVar3] < 0) break;
    iVar6 = iVar6 + 1;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x17);
  if (iVar6 == 0) {
    return -1;
  }
  iVar3 = 0;
  if (param_2 == '\0') {
    iVar4 = 0;
    if (iVar6 < 1) {
      return -1;
    }
    do {
      iVar3 = iVar3 + *(short *)((&DAT_00a9b0c8)[in_ECX[iVar4]] + 0x52);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar6);
  }
  else {
    psVar5 = asStack_30;
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      psVar5[0] = -1;
      psVar5[1] = -1;
      psVar5 = psVar5 + 2;
    }
    iVar4 = 0;
    *psVar5 = -1;
    if (iVar6 < 1) {
      return -1;
    }
    psVar5 = asStack_30;
    do {
      iVar7 = (&DAT_00a9b0c8)[in_ECX[iVar4]];
      cVar2 = *(char *)(iVar7 + 0x4d);
      if ((-1 < cVar2) && ((cVar2 < '\x03' || (cVar2 == '\b')))) {
        *psVar5 = in_ECX[iVar4];
        iVar3 = iVar3 + *(short *)(iVar7 + 0x52);
        psVar5 = psVar5 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar6);
  }
  if (iVar3 != 0) {
    iVar3 = 0;
    do {
      _rand();
      iVar6 = FUN_00821b40();
      sVar1 = asStack_30[0];
      if (param_2 == '\0') {
        sVar1 = *in_ECX;
      }
      iVar7 = (int)sVar1;
      iVar4 = (int)*(short *)((&DAT_00a9b0c8)[iVar7] + 0x52);
      if (iVar4 < iVar6) {
        psVar5 = in_ECX;
        do {
          iVar6 = iVar6 - iVar4;
          psVar5 = psVar5 + 1;
          if (param_2 == '\0') {
            sVar1 = *psVar5;
          }
          else {
            sVar1 = *(short *)(((int)asStack_30 - (int)in_ECX) + (int)psVar5);
          }
          iVar7 = (int)sVar1;
          iVar4 = (int)*(short *)((&DAT_00a9b0c8)[iVar7] + 0x52);
        } while (iVar4 < iVar6);
      }
      cVar2 = FUN_0046a810(iVar7);
      if ((((cVar2 == '\0') && (cVar2 = FUN_0046a890(iVar7), cVar2 == '\0')) &&
          (cVar2 = thunk_FUN_01567b60(iVar7), cVar2 == '\0')) &&
         ((param_1 == '\0' || (*(short *)((&DAT_00a9b0c8)[iVar7] + 8) < 3)))) {
        return iVar7;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 10);
  }
  return -1;
}

