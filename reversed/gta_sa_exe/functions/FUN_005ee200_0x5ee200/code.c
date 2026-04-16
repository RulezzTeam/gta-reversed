/*
 * Decompiled function
 * Entry address: 0x5ee200
 * Signature: undefined FUN_005ee200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005eb2a0 @ 0x5eb2a0 | (global)
 * CALLEE: FUN_005ecf10 @ 0x5ecf10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005ee200(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 != 0) &&
     ((uint)(*(int *)(in_ECX + 8) - iVar1 >> 2) < (uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2))) {
    iVar1 = *(int *)(in_ECX + 8);
    FUN_005eb2a0(iVar1,1,param_1);
    *(int *)(in_ECX + 8) = iVar1 + 4;
    return;
  }
  FUN_005ecf10(*(undefined4 *)(in_ECX + 8),1,param_1);
  return;
}

