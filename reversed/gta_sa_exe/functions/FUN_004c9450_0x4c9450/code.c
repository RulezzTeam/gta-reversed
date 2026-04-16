/*
 * Decompiled function
 * Entry address: 0x4c9450
 * Signature: undefined FUN_004c9450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006fd5b0 @ 0x6fd5b0 | (global)
 * CALLEE: FUN_006fe0f0 @ 0x6fe0f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

void FUN_004c9450(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined1 uStack_4;
  
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  *(undefined1 *)(in_ECX + 0x31) = 0xff;
  uStack_c = 0x41464544;
  uStack_8 = 0x544c55;
  uStack_4 = 0;
  FUN_006fd5b0(&uStack_c,8);
  iVar1 = FUN_006fe0f0(*(undefined4 *)(in_ECX + 0x1c),&uStack_c,*(undefined1 *)(in_ECX + 0x31));
  if (iVar1 != 0) {
    *(int *)(in_ECX + 0x24) = iVar1;
  }
  return;
}

