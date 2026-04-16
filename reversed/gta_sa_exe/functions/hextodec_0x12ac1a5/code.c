/*
 * Decompiled function
 * Entry address: 0x12ac1a5
 * Signature: undefined __hextodec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __isctype @ 0x1160a50 | (global)
 * TYPE: uint | uint
 */

/* Library Function - Single Match
    __hextodec
   
   Library: Visual Studio 2003 Release */

uint __hextodec(void)

{
  uint in_EAX;
  uint uVar1;
  
  if (DAT_014cafa4 < 2) {
    uVar1 = (byte)PTR_DAT_014cb0e8[in_EAX * 2] & 4;
  }
  else {
    uVar1 = __isctype(in_EAX,4);
  }
  if (uVar1 == 0) {
    in_EAX = (in_EAX & 0xffffffdf) - 7;
  }
  return in_EAX;
}

