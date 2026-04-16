/*
 * Decompiled function
 * Entry address: 0x76c127
 * Signature: undefined FUN_0076c127(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0076b519 @ 0x76b519 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0076c127(int param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  pvVar1 = operator_new(0x10);
  if (pvVar1 == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0076b519(param_1,*(undefined4 *)(in_ECX + 0x38));
  }
  if (iVar2 == 0) {
    uVar3 = 0x8007000e;
  }
  else {
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(*(int *)(in_ECX + 0x50) + 0x38);
    *(int *)(*(int *)(in_ECX + 0x50) + 0x38) = iVar2;
    if ((*(int *)(in_ECX + 0x38) == 0) || (param_1 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    *(undefined4 *)(in_ECX + 0x3c) = uVar3;
    uVar3 = 0;
  }
  return uVar3;
}

