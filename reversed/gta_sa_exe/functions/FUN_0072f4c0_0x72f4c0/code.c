/*
 * Decompiled function
 * Entry address: 0x72f4c0
 * Signature: undefined FUN_0072f4c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x824257 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_0072f4c0(int param_1,int param_2)

{
  void *pvVar1;
  
  pvVar1 = _malloc(param_1 + param_2);
  *(void **)(((int)pvVar1 + param_2 & ~(param_2 - 1U)) - 4) = pvVar1;
  return;
}

