/*
 * Decompiled function
 * Entry address: 0x14914c6
 * Signature: void __ioterm(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x148eb48 | (global)
 * TYPE: undefined4 * | undefined4
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 2003 Release */

void __cdecl __ioterm(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)&DAT_10015e40;
  do {
    if ((void *)*puVar1 != (void *)0x0) {
      _free((void *)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x10015f40);
  return;
}

