/*
 * Decompiled function
 * Entry address: 0x1493591
 * Signature: undefined siglookup(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 2003 Release */

undefined1 * __cdecl siglookup(void)

{
  undefined1 *puVar1;
  int in_EDX;
  
  puVar1 = &DAT_100141d0;
  do {
    if (*(int *)(puVar1 + 4) == in_EDX) break;
    puVar1 = puVar1 + 0xc;
  } while (puVar1 < &DAT_100141d0 + _DAT_10014250 * 0xc);
  if ((&DAT_100141d0 + _DAT_10014250 * 0xc <= puVar1) || (*(int *)(puVar1 + 4) != in_EDX)) {
    puVar1 = (undefined1 *)0x0;
  }
  return puVar1;
}

