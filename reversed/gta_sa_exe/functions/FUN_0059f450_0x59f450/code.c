/*
 * Decompiled function
 * Entry address: 0x59f450
 * Signature: undefined FUN_0059f450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005523d0 @ 0x5523d0 | (global)
 * TYPE: int | int
 */

void FUN_0059f450(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x138);
  if (iVar1 != 0) {
    if (DAT_00b9accc == iVar1) {
      DAT_00b9accc = *(int *)(iVar1 + 4);
    }
    if (*(int *)(iVar1 + 8) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 8) + 4) = *(undefined4 *)(iVar1 + 4);
    }
    if (*(int *)(iVar1 + 4) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 4) + 8) = *(undefined4 *)(iVar1 + 8);
    }
    FUN_005523d0(*(undefined4 *)(in_ECX + 0x138));
    *(undefined4 *)(in_ECX + 0x138) = 0;
  }
  return;
}

