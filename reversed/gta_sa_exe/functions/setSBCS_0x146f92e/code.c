/*
 * Decompiled function
 * Entry address: 0x146f92e
 * Signature: undefined setSBCS(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00427a00;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00427b04 = 0;
  DAT_004279e8 = 0;
  DAT_004279e4 = 0;
  DAT_00427b10 = 0;
  DAT_00427b14 = 0;
  DAT_00427b18 = 0;
  return;
}

