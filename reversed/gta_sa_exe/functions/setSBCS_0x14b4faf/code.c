/*
 * Decompiled function
 * Entry address: 0x14b4faf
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
  
  puVar2 = &DAT_0041c860;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0041c964 = 0;
  DAT_0041c85c = 0;
  DAT_0041c858 = 0;
  DAT_0041c970 = 0;
  DAT_0041c974 = 0;
  PTR_LAB_0041c978 = (undefined *)0x0;
  return;
}

