/*
 * Decompiled function
 * Entry address: 0x14c1db6
 * Signature: undefined FUN_014c1db6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x14c2052 | (global)
 * CALLEE: __amsg_exit @ 0x14c0ff6 | (global)
 * CALLEE: FUN_014c1db6 @ 0x14c1db6 | (global)
 * CALLEE: ? @ (ram, 0x10006098, 4) | (global)
 * CALLEE: FUN_014c1f69 @ 0x14c1f69 | (global)
 * CALLEE: FUN_014c1e17 @ 0x14c1e17 | (global)
 * CALLEE: ? @ (ram, 0x1000609c, 4) | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c1db6(int param_1)

{
  int *piVar1;
  void *pvVar2;
  
  piVar1 = (int *)(&DAT_10007128 + param_1 * 4);
  if (*(int *)(&DAT_10007128 + param_1 * 4) == 0) {
    pvVar2 = _malloc(0x18);
    if (pvVar2 == (void *)0x0) {
      __amsg_exit(0x11);
    }
    FUN_014c1db6(0x11);
    if (*piVar1 == 0) {
      (*_DAT_10006098)();
      *piVar1 = (int)pvVar2;
    }
    else {
      FUN_014c1f69(pvVar2);
    }
    FUN_014c1e17(0x11);
  }
  (*_DAT_1000609c)(*piVar1);
  return;
}

