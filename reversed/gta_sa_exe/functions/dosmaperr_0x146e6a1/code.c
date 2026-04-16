/*
 * Decompiled function
 * Entry address: 0x146e6a1
 * Signature: void __dosmaperr(ulong param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 2003 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  uint uVar1;
  
  DAT_004276b4 = param_1;
  uVar1 = 0;
  do {
    if (param_1 == *(ulong *)(uVar1 * 8 + 0x4258d0)) {
      _DAT_004276b0 = *(undefined4 *)(uVar1 * 8 + 0x4258d4);
      return;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x2d);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_004276b0 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_004276b0 = 8, 0xca < param_1)) {
    _DAT_004276b0 = 0x16;
  }
  return;
}

