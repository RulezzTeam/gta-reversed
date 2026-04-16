/*
 * Decompiled function
 * Entry address: 0x7b4b58
 * Signature: undefined FUN_007b4b58(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b488c @ 0x7b488c | (global)
 * TYPE: int | int
 */

void FUN_007b4b58(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x98);
  FUN_007b488c(6,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 8),
               *(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),0,0);
  return;
}

