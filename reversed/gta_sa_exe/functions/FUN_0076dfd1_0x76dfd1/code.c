/*
 * Decompiled function
 * Entry address: 0x76dfd1
 * Signature: undefined FUN_0076dfd1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0076b567 @ 0x76b567 | (global)
 * CALLEE: FUN_0076b818 @ 0x76b818 | (global)
 * CALLEE: FUN_0076d37e @ 0x76d37e | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_0076dfd1(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  int in_ECX;
  
  pvVar1 = operator_new(0x70);
  if (pvVar1 == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0076b567();
  }
  *(int *)(in_ECX + 0x50) = iVar2;
  if (iVar2 == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    iVar2 = FUN_0076b818(param_1,param_2,in_ECX,in_ECX + 4);
    if (-1 < iVar2) {
      iVar2 = FUN_0076d37e(param_3);
      if (-1 < iVar2) {
        *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(in_ECX + 0x50);
        *(undefined4 *)(in_ECX + 0x58) = param_4;
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}

