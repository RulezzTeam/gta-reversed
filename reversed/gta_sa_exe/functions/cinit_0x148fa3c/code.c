/*
 * Decompiled function
 * Entry address: 0x148fa3c
 * Signature: int __cinit(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10015f74, 4) | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _atexit @ 0x148ee20 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 2003 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (_DAT_10015f74 != (code *)0x0) {
    (*_DAT_10015f74)(param_1);
  }
  iVar1 = 0;
  puVar2 = (undefined4 *)&DAT_10014018;
  do {
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((code *)*puVar2 != (code *)0x0) {
      iVar1 = (*(code *)*puVar2)();
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < (undefined4 *)0x1001402c);
  if (iVar1 == 0) {
    _atexit((_func_4879 *)0x1000dff8);
    puVar2 = (undefined4 *)&DAT_10014000;
    do {
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)();
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < (undefined4 *)0x10014014);
    iVar1 = 0;
  }
  return iVar1;
}

