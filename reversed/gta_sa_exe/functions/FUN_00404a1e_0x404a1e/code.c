/*
 * Decompiled function
 * Entry address: 0x404a1e
 * Signature: undefined FUN_00404a1e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00404a1e(void)

{
  int in_EAX;
  uint uVar1;
  int in_ECX;
  
  uVar1 = in_EAX + 1U & 0xffffff74;
  *(int *)(uVar1 + 8) = in_ECX + -1;
  *(int *)(uVar1 + 4) = in_ECX + -1;
  return;
}

