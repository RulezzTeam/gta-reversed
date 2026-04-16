/*
 * Decompiled function
 * Entry address: 0x148966c
 * Signature: undefined FUN_0148966c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _AtlRaiseException @ 0x1487d7c | ATL
 * TYPE: int | int
 */

int FUN_0148966c(int param_1)

{
  int in_ECX;
  
  if ((param_1 < 0) || (*(int *)(in_ECX + 8) <= param_1)) {
    ATL::_AtlRaiseException(0xc000008c,1);
  }
  return *(int *)(in_ECX + 4) + param_1 * 4;
}

