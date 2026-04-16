/*
 * Decompiled function
 * Entry address: 0x792302
 * Signature: undefined FUN_00792302(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00782357 @ 0x782357 | (global)
 * CALLEE: FUN_0079227b @ 0x79227b | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 FUN_00792302(undefined4 param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xc) != 0) && (param_2 == 0)) {
    param_2 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
  }
  pvVar1 = operator_new(0x20);
  if (pvVar1 == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00782357(param_1,param_2,0,*(undefined4 *)(in_ECX + 0xc));
  }
  if (iVar2 == 0) {
    FUN_0079227b();
    uVar3 = 0x8007000e;
  }
  else {
    *(int *)(in_ECX + 0xc) = iVar2;
    uVar3 = 0;
  }
  return uVar3;
}

