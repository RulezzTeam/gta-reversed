/*
 * Decompiled function
 * Entry address: 0x5a56e0
 * Signature: undefined FUN_005a56e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: short * | short
 */

void FUN_005a56e0(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  short *psVar3;
  
  iVar2 = 0;
  psVar3 = (short *)(&DAT_00bbc8c8 + param_3 * 0x80);
  do {
    if (*psVar3 == -1) {
      return;
    }
    cVar1 = FUN_007c51a0(param_2,(int)*psVar3);
    if (cVar1 == -1) {
      cVar1 = '\0';
    }
    *(char *)(iVar2 + param_1) = cVar1;
    iVar2 = iVar2 + 1;
    psVar3 = psVar3 + 1;
  } while (iVar2 < 0x40);
  return;
}

