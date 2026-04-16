/*
 * Decompiled function
 * Entry address: 0x644010
 * Signature: undefined FUN_00644010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063b500 @ 0x63b500 | (global)
 * CALLEE: FUN_00640be0 @ 0x640be0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00644010(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    return 0;
  }
  iVar1 = FUN_0063b500();
  if (iVar1 == param_1) {
    uVar2 = FUN_00640be0(0x2c0,param_1);
    return uVar2;
  }
  uVar2 = FUN_00640be0(0x2c5,param_1);
  return uVar2;
}

