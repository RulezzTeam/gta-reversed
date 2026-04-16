/*
 * Decompiled function
 * Entry address: 0x52cef0
 * Signature: undefined FUN_0052cef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: byte | byte
 */

undefined1 FUN_0052cef0(void)

{
  byte in_AL;
  byte in_CL;
  byte in_DL;
  bool in_CF;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
    if (in_CL < in_AL) {
      return 0;
    }
  }
  else if (in_AL <= in_CL) {
    return 1;
  }
  if (in_CL < in_DL) {
    return 1;
  }
  return 0;
}

