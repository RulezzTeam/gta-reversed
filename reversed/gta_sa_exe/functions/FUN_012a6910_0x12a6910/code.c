/*
 * Decompiled function
 * Entry address: 0x12a6910
 * Signature: undefined FUN_012a6910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01140550 @ 0x1140550 | (global)
 * CALLEE: FUN_012a68b0 @ 0x12a68b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_012a6910(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_01140550(0,*(undefined4 *)(in_ECX + 0x28),*(undefined2 *)(*(int *)(in_ECX + 0x24) + 6)
                       ,param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_012a68b0(iVar1);
  }
  return uVar2;
}

