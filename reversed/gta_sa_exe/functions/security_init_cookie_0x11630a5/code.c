/*
 * Decompiled function
 * Entry address: 0x11630a5
 * Signature: void ___security_init_cookie(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15577ba, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557746, 4) | (global)
 * CALLEE: ? @ (ram, 0x15577a2, 4) | (global)
 * CALLEE: ? @ (ram, 0x155761e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557682, 4) | (global)
 * TYPE: uint | uint
 */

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
  
  if ((DAT_014cafb0 == 0) || (DAT_014cafb0 == 0xbb40e64e)) {
    (*DAT_015577ba)(&uStack_c);
    uVar1 = (*DAT_01557746)();
    uVar2 = (*DAT_015577a2)();
    uVar3 = (*DAT_0155761e)();
    (*DAT_01557682)(&uStack_14);
    DAT_014cafb0 = uStack_8 ^ uStack_c ^ uVar1 ^ uVar2 ^ uVar3 ^ uStack_10 ^ uStack_14;
    if (DAT_014cafb0 == 0) {
      DAT_014cafb0 = 0xbb40e64e;
    }
  }
  return;
}

