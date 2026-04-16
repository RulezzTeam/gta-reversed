/*
 * Decompiled function
 * Entry address: 0x1492e02
 * Signature: void __dosmaperr(ulong param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 2003 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  uint uVar1;
  
  _DAT_10014990 = param_1;
  uVar1 = 0;
  do {
    if (param_1 == *(ulong *)(&DAT_100143f0 + uVar1 * 8)) {
      _DAT_1001498c = *(undefined4 *)(uVar1 * 8 + 0x100143f4);
      return;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x2d);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_1001498c = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_1001498c = 8, 0xca < param_1)) {
    _DAT_1001498c = 0x16;
  }
  return;
}

