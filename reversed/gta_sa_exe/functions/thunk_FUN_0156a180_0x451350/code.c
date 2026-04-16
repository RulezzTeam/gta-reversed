/*
 * Decompiled function
 * Entry address: 0x451350
 * Signature: undefined thunk_FUN_0156a180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: undefined2 * | undefined2
 */

void thunk_FUN_0156a180(undefined2 *param_1,uint param_2,uint param_3)

{
  short *psVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_2 & 0xffff;
  if (*(int *)(in_ECX + 0x804 + uVar3 * 4) == 0) {
    *param_1 = 0xffff;
    return;
  }
  if (*(int *)(in_ECX + 0x804 + (param_3 & 0xffff) * 4) == 0) {
    *param_1 = 0xffff;
    return;
  }
  iVar4 = (int)*(short *)((param_2 >> 0x10) * 0x1c + 0x10 + *(int *)(&DAT_0096f854 + uVar3 * 4));
  iVar2 = 0;
  for (psVar1 = (short *)(*(int *)(&DAT_0096fa94 + uVar3 * 4) + iVar4 * 4);
      (*psVar1 != (short)param_3 || (psVar1[1] != (short)(param_3 >> 0x10))); psVar1 = psVar1 + 2) {
    iVar2 = iVar2 + 1;
  }
  *param_1 = *(undefined2 *)(*(int *)(&DAT_0096fdf4 + uVar3 * 4) + (iVar4 + iVar2) * 2);
  return;
}

