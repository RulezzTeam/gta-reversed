/*
 * Decompiled function
 * Entry address: 0x4f4620
 * Signature: undefined FUN_004f4620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f3b30 @ 0x4f3b30 | (global)
 * CALLEE: FUN_004f4320 @ 0x4f4320 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004f4620(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 != 0) &&
     ((uint)(*(int *)(in_ECX + 8) - iVar1 >> 2) < (uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2))) {
    iVar1 = *(int *)(in_ECX + 8);
    FUN_004f3b30(iVar1,1,param_1);
    *(int *)(in_ECX + 8) = iVar1 + 4;
    return;
  }
  FUN_004f4320(*(undefined4 *)(in_ECX + 8),1,param_1);
  return;
}

