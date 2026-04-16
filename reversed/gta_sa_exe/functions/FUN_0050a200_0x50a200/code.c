/*
 * Decompiled function
 * Entry address: 0x50a200
 * Signature: undefined FUN_0050a200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 */

void FUN_0050a200(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0053fb70(0);
  if (*(int *)(in_ECX + 0x90) == *(int *)(iVar1 + 0x120)) {
    iVar1 = FUN_00821b40();
    *(int *)(in_ECX + 0x94) = *(int *)(in_ECX + 0x94) + iVar1;
    return;
  }
  iVar1 = FUN_0053fb70(0);
  *(undefined4 *)(in_ECX + 0x90) = *(undefined4 *)(iVar1 + 0x120);
  *(undefined4 *)(in_ECX + 0x94) = 0;
  return;
}

