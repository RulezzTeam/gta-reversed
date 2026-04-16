/*
 * Decompiled function
 * Entry address: 0x1492950
 * Signature: undefined setSBCS(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_10015c00;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  _DAT_10015d04 = 0;
  _DAT_10015be8 = 0;
  _DAT_10015be4 = 0;
  _DAT_10015d10 = 0;
  _DAT_10015d14 = 0;
  _DAT_10015d18 = 0;
  return;
}

