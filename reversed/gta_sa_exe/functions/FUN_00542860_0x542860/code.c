/*
 * Decompiled function
 * Entry address: 0x542860
 * Signature: undefined FUN_00542860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005523d0 @ 0x5523d0 | (global)
 * TYPE: int | int
 */

void FUN_00542860(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xb4);
  if (iVar1 != 0) {
    if (DAT_00b9acc8 == iVar1) {
      DAT_00b9acc8 = *(int *)(iVar1 + 4);
    }
    if (*(int *)(iVar1 + 8) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 8) + 4) = *(undefined4 *)(iVar1 + 4);
    }
    if (*(int *)(iVar1 + 4) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 4) + 8) = *(undefined4 *)(iVar1 + 8);
    }
    FUN_005523d0(*(undefined4 *)(in_ECX + 0xb4));
    *(undefined4 *)(in_ECX + 0xb4) = 0;
  }
  return;
}

