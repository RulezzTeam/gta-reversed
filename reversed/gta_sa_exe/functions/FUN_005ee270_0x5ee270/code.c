/*
 * Decompiled function
 * Entry address: 0x5ee270
 * Signature: undefined FUN_005ee270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005eb2e0 @ 0x5eb2e0 | (global)
 * CALLEE: FUN_005edd90 @ 0x5edd90 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005ee270(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 != 0) &&
     ((uint)((*(int *)(in_ECX + 8) - iVar1) / 0x14) <
      (uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x14))) {
    iVar1 = *(int *)(in_ECX + 8);
    FUN_005eb2e0(iVar1,1,param_1);
    *(int *)(in_ECX + 8) = iVar1 + 0x14;
    return;
  }
  FUN_005edd90(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  return;
}

