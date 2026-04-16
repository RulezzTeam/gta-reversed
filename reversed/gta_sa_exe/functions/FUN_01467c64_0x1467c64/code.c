/*
 * Decompiled function
 * Entry address: 0x1467c64
 * Signature: undefined FUN_01467c64(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ~exception @ 0x1469166 | exception
 * TYPE: exception * | exception
 */

void FUN_01467c64(void)

{
  exception *in_ECX;
  
  *(undefined **)in_ECX = &DAT_0042108c;
  exception::~exception(in_ECX);
  return;
}

