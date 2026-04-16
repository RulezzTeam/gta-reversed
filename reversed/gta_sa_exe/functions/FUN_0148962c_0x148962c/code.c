/*
 * Decompiled function
 * Entry address: 0x148962c
 * Signature: undefined FUN_0148962c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _AtlRaiseException @ 0x1487d7c | ATL
 * TYPE: int | int
 */

int FUN_0148962c(int param_1)

{
  int *in_ECX;
  
  if ((param_1 < 0) || (in_ECX[2] <= param_1)) {
    ATL::_AtlRaiseException(0xc000008c,1);
  }
  return *in_ECX + param_1 * 4;
}

