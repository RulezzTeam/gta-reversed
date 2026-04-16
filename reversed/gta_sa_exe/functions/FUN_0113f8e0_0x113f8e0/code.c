/*
 * Decompiled function
 * Entry address: 0x113f8e0
 * Signature: undefined FUN_0113f8e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ~common_data<> @ 0x113f910 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: void * | void
 * TYPE: uint | uint
 */

void * FUN_0113f8e0(uint param_1)

{
  void *in_ECX;
  
  ~common_data<>();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

