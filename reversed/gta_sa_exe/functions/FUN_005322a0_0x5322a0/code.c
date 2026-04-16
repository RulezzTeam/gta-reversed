/*
 * Decompiled function
 * Entry address: 0x5322a0
 * Signature: undefined FUN_005322a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_005322a0(int param_1)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  in_ECX[1] = param_1;
  in_ECX[2] = 0;
  pvVar1 = operator_new(param_1 << 5);
  *in_ECX = pvVar1;
  *(undefined1 *)(in_ECX + 3) = 1;
  return;
}

