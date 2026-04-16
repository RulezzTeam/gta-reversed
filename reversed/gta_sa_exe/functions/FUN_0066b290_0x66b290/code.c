/*
 * Decompiled function
 * Entry address: 0x66b290
 * Signature: undefined FUN_0066b290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00609f30 @ 0x609f30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0066b290(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0056e210(0xffffffff);
  if (*(int **)(iVar1 + 0x480) == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = **(int **)(iVar1 + 0x480);
  }
  if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar1 = FUN_0056e210(0xffffffff);
    if (*(int *)(iVar1 + 0x58c) != 0) {
      iVar1 = FUN_0056e210(0xffffffff);
      if ((*(byte *)(*(int *)(iVar1 + 0x58c) + 0x428) & 1) != 0) {
        uVar2 = 1;
        FUN_0056e210(0xffffffff,1);
        FUN_00609f30(uVar2);
      }
    }
  }
  return;
}

