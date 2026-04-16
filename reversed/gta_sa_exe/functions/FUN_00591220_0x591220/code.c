/*
 * Decompiled function
 * Entry address: 0x591220
 * Signature: undefined FUN_00591220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00590fd0 @ 0x590fd0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00591220(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + param_1 * 0xc);
  while( true ) {
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    if (*(int *)(iVar1 + 8) == param_2) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  uVar2 = FUN_00590fd0(param_3);
  return uVar2;
}

