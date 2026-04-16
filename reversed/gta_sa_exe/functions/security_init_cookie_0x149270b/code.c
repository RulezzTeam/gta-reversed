/*
 * Decompiled function
 * Entry address: 0x149270b
 * Signature: void ___security_init_cookie(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x100110d8, 4) | (global)
 * CALLEE: ? @ (ram, 0x100110dc, 4) | (global)
 * CALLEE: ? @ (ram, 0x100110e4, 4) | (global)
 * CALLEE: ? @ (ram, 0x100110e8, 4) | (global)
 * CALLEE: ? @ (ram, 0x100110ec, 4) | (global)
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___security_init_cookie
   
   Library: Visual Studio 2003 Release */

void __cdecl ___security_init_cookie(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  if ((_DAT_100141a4 == 0) || (_DAT_100141a4 == 0xbb40e64e)) {
    (*_DAT_100110d8)(&uStack_c);
    uVar1 = (*_DAT_100110dc)();
    uVar2 = (*_DAT_100110e4)();
    uVar3 = (*_DAT_100110e8)();
    (*_DAT_100110ec)(&uStack_14);
    _DAT_100141a4 = uStack_8 ^ uStack_c ^ uVar1 ^ uVar2 ^ uVar3 ^ uStack_10 ^ uStack_14;
    if (_DAT_100141a4 == 0) {
      _DAT_100141a4 = 0xbb40e64e;
    }
  }
  return;
}

