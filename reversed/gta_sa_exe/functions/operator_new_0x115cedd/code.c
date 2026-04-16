/*
 * Decompiled function
 * Entry address: 0x115cedd
 * Signature: void * operator_new(uint param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __nh_malloc @ 0x115b41b | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * __cdecl operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(param_1,1);
  return pvVar1;
}

