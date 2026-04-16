/*
 * Decompiled function
 * Entry address: 0x14b5eba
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
  
  puVar1 = &SUB_0041c050;
  do {
    if (puVar1[1] == in_EDX) break;
    puVar1 = puVar1 + 3;
  } while (puVar1 < (undefined4 *)0x8738f30);
  if (((undefined4 *)0x8738f2f < puVar1) || (puVar1[1] != in_EDX)) {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}

