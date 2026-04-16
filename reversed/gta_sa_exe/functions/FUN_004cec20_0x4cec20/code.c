/*
 * Decompiled function
 * Entry address: 0x4cec20
 * Signature: undefined FUN_004cec20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ce960 @ 0x4ce960 | (global)
 * CALLEE: FUN_004d6400 @ 0x4d6400 | (global)
 * CALLEE: FUN_004d6370 @ 0x4d6370 | (global)
 * TYPE: int | int
 * TYPE: short | short
 */

void FUN_004cec20(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int in_ECX;
  short *psVar5;
  int iStack_4;
  
  iVar2 = param_2;
  if (param_1 == 0) {
    *(int *)(in_ECX + 0x10) = param_2;
    return;
  }
  iVar1 = *(int *)(DAT_00b5f878 + param_1);
  sVar3 = (short)*(undefined4 *)(iVar1 + 8);
  *(short *)(in_ECX + 4) = sVar3;
  FUN_004ce960((int)sVar3);
  *(int *)(in_ECX + 0x10) = param_2;
  iStack_4 = 0;
  if (0 < *(short *)(param_2 + 8)) {
    param_2 = 0;
    do {
      psVar5 = (short *)(*(int *)(iVar2 + 4) + param_2);
      if ((*(byte *)(psVar5 + 2) >> 4 & 1) == 0) {
        iVar4 = FUN_004d6370(param_1,*(undefined4 *)psVar5);
      }
      else {
        iVar4 = FUN_004d6400(param_1,(int)*psVar5);
      }
      if ((iVar4 != 0) && (0 < psVar5[3])) {
        *(short **)(*(int *)(in_ECX + 0xc) + ((iVar4 - *(int *)(iVar1 + 0x10)) / 0x18) * 4) = psVar5
        ;
      }
      iStack_4 = iStack_4 + 1;
      param_2 = param_2 + 0xc;
    } while (iStack_4 < *(short *)(iVar2 + 8));
  }
  return;
}

