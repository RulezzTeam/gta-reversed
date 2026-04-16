/*
 * Decompiled function
 * Entry address: 0x50cd30
 * Signature: undefined FUN_0050cd30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600ff0 @ 0x600ff0 | (global)
 * TYPE: int | int
 */

void FUN_0050cd30(int param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc48) = 0;
  if (param_1 != 0) {
    iVar1 = FUN_00600ff0(0);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
      *(int *)(in_ECX + 0xc4c + *(int *)(in_ECX + 0xc48) * 4) = *(int *)(iVar1 + 8);
      *(int *)(in_ECX + 0xc48) = *(int *)(in_ECX + 0xc48) + 1;
    }
  }
  return;
}

