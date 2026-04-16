/*
 * Decompiled function
 * Entry address: 0x404780
 * Signature: undefined thunk_FUN_015649e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x821195 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

int thunk_FUN_015649e0(int param_1)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = operator_new(param_1 * 4);
  iVar1 = DAT_008e3f00;
  (&DAT_008e3f08)[DAT_008e3f00] = pvVar2;
  DAT_008e3f00 = DAT_008e3f00 + 1;
  return iVar1;
}

