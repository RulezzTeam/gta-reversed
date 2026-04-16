/*
 * Decompiled function
 * Entry address: 0x5ee300
 * Signature: undefined FUN_005ee300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005eb310 @ 0x5eb310 | (global)
 * CALLEE: FUN_005ed4b0 @ 0x5ed4b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005ee300(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 != 0) &&
     ((uint)(*(int *)(in_ECX + 8) - iVar1 >> 2) < (uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2))) {
    iVar1 = *(int *)(in_ECX + 8);
    FUN_005eb310(iVar1,1,param_1);
    *(int *)(in_ECX + 8) = iVar1 + 4;
    return;
  }
  FUN_005ed4b0(*(undefined4 *)(in_ECX + 8),1,param_1);
  return;
}

