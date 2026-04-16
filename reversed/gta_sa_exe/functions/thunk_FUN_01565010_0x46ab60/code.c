/*
 * Decompiled function
 * Entry address: 0x46ab60
 * Signature: undefined thunk_FUN_01565010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: int * | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * thunk_FUN_01565010(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)0x0;
  piVar2 = (int *)0xffffffff;
  while ((piVar3 = piVar1, (&DAT_00a476b0)[(short)piVar1 * 2] == 0 ||
         (piVar3 = piVar2, (&DAT_00a476b0)[(short)piVar1 * 2] != param_1))) {
    piVar1 = (int *)((int)piVar1 + 1);
    piVar2 = piVar3;
    if (0x95 < (short)piVar1) {
      if ((short)piVar3 < 0) {
        return piVar1;
      }
      (&DAT_00a476b0)[(short)piVar3 * 2] = param_1;
      LOCK();
      UNLOCK();
      return &DAT_00a476b0 + (short)piVar3 * 2;
    }
  }
  return piVar1;
}

