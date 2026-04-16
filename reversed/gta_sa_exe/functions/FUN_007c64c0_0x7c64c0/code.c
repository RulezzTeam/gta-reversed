/*
 * Decompiled function
 * Entry address: 0x7c64c0
 * Signature: undefined FUN_007c64c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed4f0 @ 0x7ed4f0 | (global)
 * CALLEE: FUN_007ed540 @ 0x7ed540 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: uint | uint
 */

uint FUN_007c64c0(undefined4 param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  uVar2 = param_2;
  piVar1 = *(int **)(param_2 + 0x10);
  iVar5 = 0;
  piVar4 = piVar1;
  if (0 < *(int *)(param_2 + 4)) {
    do {
      iVar3 = FUN_007ed4f0(param_1,piVar4 + 1,0x20);
      if ((iVar3 == 0) || (iVar3 = FUN_007ed540(param_1,&param_2,4), iVar3 == 0)) {
        return 0;
      }
      iVar5 = iVar5 + 1;
      *piVar4 = (int)(piVar1 + (param_2 / 0x24) * 9);
      piVar4 = piVar4 + 9;
    } while (iVar5 < *(int *)(uVar2 + 4));
  }
  return uVar2;
}

