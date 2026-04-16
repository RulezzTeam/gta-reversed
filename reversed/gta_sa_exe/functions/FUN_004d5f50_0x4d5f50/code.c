/*
 * Decompiled function
 * Entry address: 0x4d5f50
 * Signature: undefined FUN_004d5f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_004cf0e0 @ 0x4cf0e0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

void FUN_004d5f50(int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  
  pvVar1 = operator_new(0x14);
  if (pvVar1 != (void *)0x0) {
    uVar2 = FUN_004cf0e0();
    *(undefined4 *)(DAT_00b5f878 + param_1) = uVar2;
    return;
  }
  *(undefined4 *)(DAT_00b5f878 + param_1) = 0;
  return;
}

