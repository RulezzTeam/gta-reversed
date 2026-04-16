/*
 * Decompiled function
 * Entry address: 0x4a98b0
 * Signature: undefined FUN_004a98b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9810 @ 0x4a9810 | (global)
 * TYPE: int | int
 */

void FUN_004a98b0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0xc);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    FUN_004a9810(iVar2);
    iVar2 = iVar1;
  }
  return;
}

