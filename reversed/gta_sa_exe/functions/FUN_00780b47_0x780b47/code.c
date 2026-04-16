/*
 * Decompiled function
 * Entry address: 0x780b47
 * Signature: undefined FUN_00780b47(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00780b21 @ 0x780b21 | (global)
 * CALLEE: FUN_0077f149 @ 0x77f149 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_00780b47(uint param_1,int *param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == (int *)0x0) {
    return 0x8876086c;
  }
  pvVar1 = operator_new(0x3c);
  if (pvVar1 == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00780b21();
  }
  if (iVar2 == 0) {
LAB_00780b76:
    uVar3 = 0x8007000e;
  }
  else {
    if (param_1 != 0) {
      pvVar1 = operator_new(param_1);
      *(void **)(iVar2 + 0xc) = pvVar1;
      if (pvVar1 == (void *)0x0) {
        FUN_0077f149(1);
        goto LAB_00780b76;
      }
    }
    *(uint *)(iVar2 + 8) = param_1;
    *param_2 = iVar2;
    uVar3 = 0;
  }
  return uVar3;
}

