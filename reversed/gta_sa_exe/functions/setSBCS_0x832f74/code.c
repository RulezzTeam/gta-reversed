/*
 * Decompiled function
 * Entry address: 0x832f74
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
  
  puVar2 = &DAT_00c9c0a0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  CodePage_00c9c1a4 = 0;
  DAT_00c9c088 = 0;
  DAT_00c9c080 = 0;
  DAT_00c9c1b0 = 0;
  DAT_00c9c1b4 = 0;
  DAT_00c9c1b8 = 0;
  return;
}

