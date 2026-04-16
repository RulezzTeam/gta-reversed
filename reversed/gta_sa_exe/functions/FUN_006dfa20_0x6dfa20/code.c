/*
 * Decompiled function
 * Entry address: 0x6dfa20
 * Signature: undefined FUN_006dfa20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c53c0 @ 0x4c53c0 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_006d3510 @ 0x6d3510 | (global)
 * CALLEE: FUN_007f1200 @ 0x7f1200 | (global)
 * CALLEE: FUN_007f0dc0 @ 0x7f0dc0 | (global)
 * CALLEE: FUN_006fdfe0 @ 0x6fdfe0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_006dfa20(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  iVar1 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  uVar2 = (&DAT_00a9b0c8)[param_1];
  iVar4 = param_2 * 0x20 + 0xb4 + *(int *)(iVar1 + 0x5c);
  iVar3 = FUN_004c53c0(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(iVar4 + 0x1c));
  FUN_00749b70(*(undefined4 *)(in_ECX + 0x18),FUN_006d3300,param_2);
  FUN_006d3510(uVar2,iVar4,iVar3,0);
  if (*(int *)(iVar4 + 0x1c) != 1) {
    if (param_2 == 0) {
      if (*(int *)(*(int *)(iVar1 + 0x5c) + 0x130) != -1) {
        iVar4 = *(int *)(iVar1 + 0x5c) + 0x114;
      }
    }
    else if (param_2 == 1) {
      if (*(int *)(*(int *)(iVar1 + 0x5c) + 0x150) != -1) {
        iVar4 = *(int *)(iVar1 + 0x5c) + 0x134;
      }
    }
    else if (param_2 == 2) {
      if (*(int *)(*(int *)(iVar1 + 0x5c) + 0x170) != -1) {
        iVar4 = *(int *)(iVar1 + 0x5c) + 0x154;
      }
    }
    else if (param_2 == 6) {
      if (*(int *)(*(int *)(iVar1 + 0x5c) + 0x1b0) != -1) {
        iVar4 = *(int *)(iVar1 + 0x5c) + 0x194;
      }
    }
    else if ((param_2 == 0xc) && (*(int *)(*(int *)(iVar1 + 0x5c) + 0x270) != -1)) {
      iVar4 = *(int *)(iVar1 + 0x5c) + 0x254;
    }
    FUN_006d3510(uVar2,iVar4,iVar3,1);
    if (iVar3 != 0) {
      FUN_007f1200(iVar3,FUN_006d2690,1);
      FUN_007f0dc0(iVar3,FUN_006d26d0,1);
    }
    FUN_006fdfe0(*(undefined4 *)(in_ECX + 0x18),
                 *(undefined4 *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x24),
                 *(undefined1 *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x31));
  }
  return;
}

