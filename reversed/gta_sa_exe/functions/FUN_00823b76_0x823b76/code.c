/*
 * Decompiled function
 * Entry address: 0x823b76
 * Signature: undefined FUN_00823b76(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x1000004b, 4) | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _atexit @ 0x821d1e | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

int FUN_00823b76(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (PTR_FUN_008e2b74 != (undefined *)0x0) {
    (*(code *)PTR_FUN_008e2b74)();
  }
  iVar1 = 0;
  puVar2 = &DAT_008a5a14;
  do {
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((code *)*puVar2 != (code *)0x0) {
      iVar1 = (*(code *)*puVar2)();
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_008a5a30);
  if (iVar1 == 0) {
    _atexit((_func_4879 *)&LAB_0082bf1e);
    puVar2 = &DAT_008a4000;
    do {
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)();
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < &DAT_008a5a10);
    iVar1 = 0;
  }
  return iVar1;
}

