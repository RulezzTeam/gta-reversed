/*
 * Decompiled function
 * Entry address: 0x4c5460
 * Signature: undefined FUN_004c5460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0dc0 @ 0x7f0dc0 | (global)
 * CALLEE: FUN_00732a00 @ 0x732a00 | (global)
 * TYPE: int | int
 */

void FUN_004c5460(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iStack_8;
  int iStack_4;
  
  iVar2 = *param_1;
  while (iVar2 != 0) {
    if ((*(byte *)(param_1 + 2) & 1) == 0) {
      iStack_8 = *param_1;
      iStack_4 = 0;
      FUN_007f0dc0(*(undefined4 *)(*(int *)(in_ECX + 0x1c) + 4),FUN_004c52f0,&iStack_8);
      if (iStack_4 != 0) {
        FUN_00732a00(iStack_4,param_1[1]);
      }
    }
    piVar1 = param_1 + 3;
    param_1 = param_1 + 3;
    iVar2 = *piVar1;
  }
  return;
}

