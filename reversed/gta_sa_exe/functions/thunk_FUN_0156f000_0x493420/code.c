/*
 * Decompiled function
 * Entry address: 0x493420
 * Signature: undefined thunk_FUN_0156f000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004839a0 @ 0x4839a0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0156f000(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_004839a0(param_1,2);
  if (-1 < iVar2) {
    (&DAT_00a94d6b)[iVar2 * 0x7c] = 0x83;
    (&DAT_00a94d90)[iVar2 * 0x1f] = 0;
    (&DAT_00a94d94)[iVar2 * 0x1f] = 0;
    (&DAT_00a94d98)[iVar2 * 0x1f] = 0;
    (&DAT_00a94d9c)[iVar2 * 0x1f] = 0;
    (&DAT_00a94da0)[iVar2 * 0x1f] = 0;
    (&DAT_00a94da4)[iVar2 * 0x1f] = 0;
    piVar1 = &DAT_00a94db0 + iVar2 * 0x1f;
    (&DAT_00a94da8)[iVar2 * 0x1f] = param_3;
    if (*piVar1 != 0) {
      LOCK();
      UNLOCK();
      return;
    }
    *piVar1 = param_2;
    FUN_00571b70(piVar1);
  }
  return;
}

