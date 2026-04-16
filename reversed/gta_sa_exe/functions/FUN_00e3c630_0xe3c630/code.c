/*
 * Decompiled function
 * Entry address: 0xe3c630
 * Signature: undefined FUN_00e3c630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00e3c670 @ 0xe3c670 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00e3c630(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 4))();
  if (param_2 == iVar1) {
    FUN_00e3c670(param_1);
    uVar2 = 0;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}

