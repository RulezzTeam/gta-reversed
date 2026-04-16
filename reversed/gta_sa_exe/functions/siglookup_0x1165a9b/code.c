/*
 * Decompiled function
 * Entry address: 0x1165a9b
 * Signature: undefined siglookup(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 2003 Release */

undefined4 * __cdecl siglookup(void)

{
  undefined4 *puVar1;
  int in_EDX;
  
  puVar1 = &DAT_014cb058;
  do {
    if (puVar1[1] == in_EDX) break;
    puVar1 = puVar1 + 3;
  } while (puVar1 < &DAT_014cb058 + DAT_014cb0d8 * 3);
  if ((&DAT_014cb058 + DAT_014cb0d8 * 3 <= puVar1) || (puVar1[1] != in_EDX)) {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}

