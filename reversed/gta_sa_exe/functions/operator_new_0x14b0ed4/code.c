/*
 * Decompiled function
 * Entry address: 0x14b0ed4
 * Signature: void * operator_new(uint param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __nh_malloc @ 0x14b033a | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * __cdecl operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(param_1,1);
  return pvVar1;
}

