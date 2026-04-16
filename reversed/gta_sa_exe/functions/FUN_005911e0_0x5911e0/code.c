/*
 * Decompiled function
 * Entry address: 0x5911e0
 * Signature: undefined FUN_005911e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00590ee0 @ 0x590ee0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005911e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + param_1 * 0xc);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 8) == param_2) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  uVar2 = FUN_00590ee0(param_3,param_4);
  return uVar2;
}

