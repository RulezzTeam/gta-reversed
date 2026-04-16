/*
 * Decompiled function
 * Entry address: 0x5ee370
 * Signature: undefined FUN_005ee370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005eb340 @ 0x5eb340 | (global)
 * CALLEE: FUN_005ede50 @ 0x5ede50 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005ee370(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 != 0) &&
     ((uint)((*(int *)(in_ECX + 8) - iVar1) / 0xc) < (uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0xc))
     ) {
    iVar1 = *(int *)(in_ECX + 8);
    FUN_005eb340(iVar1,1,param_1);
    *(int *)(in_ECX + 8) = iVar1 + 0xc;
    return;
  }
  FUN_005ede50(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  return;
}

