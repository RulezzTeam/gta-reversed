/*
 * Decompiled function
 * Entry address: 0x11633e3
 * Signature: undefined setSBCS(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_01424320;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_01424424 = 0;
  DAT_01424300 = 0;
  DAT_014242fc = 0;
  DAT_01424430 = 0;
  DAT_01424434 = 0;
  DAT_01424438 = 0;
  return;
}

