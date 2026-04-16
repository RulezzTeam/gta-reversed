/*
 * Decompiled function
 * Entry address: 0x72fe80
 * Signature: undefined FUN_0072fe80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_0072fe80(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  pvVar1 = operator_new(param_4 * 4);
  in_ECX[6] = pvVar1;
  in_ECX[3] = param_4;
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  return;
}

