/*
 * Decompiled function
 * Entry address: 0x12aa4e0
 * Signature: undefined FUN_012aa4e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void FUN_012aa4e0(void *param_1,uint param_2)

{
  void *in_ECX;
  
  if (param_2 < 0x101) {
    _memcpy(in_ECX,param_1,param_2);
    *(uint *)((int)in_ECX + 0x100) = param_2;
  }
  return;
}

