/*
 * Decompiled function
 * Entry address: 0x4934f0
 * Signature: undefined thunk_FUN_01565770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004839a0 @ 0x4839a0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01565770(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                       undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_004839a0(param_1,2);
  if (-1 < iVar2) {
    (&DAT_00a94d70)[iVar2 * 0x1f] = param_5;
    (&DAT_00a94d74)[iVar2 * 0x1f] = param_6;
    (&DAT_00a94d78)[iVar2 * 0x1f] = param_7;
    if ((&DAT_00a94dac)[iVar2 * 0x1f] != 0) {
      LOCK();
      UNLOCK();
      return;
    }
    (&DAT_00a94dac)[iVar2 * 0x1f] = 0;
    piVar1 = &DAT_00a94db4 + iVar2 * 0x1f;
    if ((&DAT_00a94db4)[iVar2 * 0x1f] != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = param_2;
    if (param_2 != 0) {
      FUN_00571b70(piVar1);
    }
    piVar1 = &DAT_00a94db8 + iVar2 * 0x1f;
    if ((&DAT_00a94db8)[iVar2 * 0x1f] != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = param_3;
    if (param_3 != 0) {
      FUN_00571b70(piVar1);
    }
    if ((&DAT_00a94dbc)[iVar2 * 0x1f] != 0) {
      FUN_00571a00(&DAT_00a94dbc + iVar2 * 0x1f);
    }
    (&DAT_00a94dbc)[iVar2 * 0x1f] = param_4;
    if (param_4 != 0) {
      LOCK();
      UNLOCK();
      return;
    }
  }
  return;
}

