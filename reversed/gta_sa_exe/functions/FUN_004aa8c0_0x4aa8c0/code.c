/*
 * Decompiled function
 * Entry address: 0x4aa8c0
 * Signature: undefined FUN_004aa8c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f18b0 @ 0x7f18b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_004aa8c0(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    puVar2 = (undefined4 *)(in_ECX + 0x10);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
    return;
  }
  FUN_007f18b0(param_1,in_ECX + 0x10,*(int *)(in_ECX + 0xc));
  return;
}

