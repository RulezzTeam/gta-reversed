/*
 * Decompiled function
 * Entry address: 0x148ddee
 * Signature: undefined FUN_0148ddee(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ~exception @ 0x148f973 | exception
 * TYPE: exception * | exception
 */

void FUN_0148ddee(void)

{
  exception *in_ECX;
  
  *(undefined4 *)in_ECX = 0x100119a8;
  exception::~exception(in_ECX);
  return;
}

