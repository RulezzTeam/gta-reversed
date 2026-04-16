/*
 * Decompiled function
 * Entry address: 0x493480
 * Signature: undefined thunk_FUN_01562220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004839a0 @ 0x4839a0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_01562220(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_004839a0(param_1,2);
  if (-1 < iVar2) {
    (&DAT_00a94d90)[iVar2 * 0x1f] = param_2;
    (&DAT_00a94d94)[iVar2 * 0x1f] = param_3;
    (&DAT_00a94d98)[iVar2 * 0x1f] = param_4;
    (&DAT_00a94d9c)[iVar2 * 0x1f] = 0;
    (&DAT_00a94da0)[iVar2 * 0x1f] = 0;
    (&DAT_00a94da4)[iVar2 * 0x1f] = 0;
    iVar1 = (&DAT_00a94db0)[iVar2 * 0x1f];
    (&DAT_00a94d6b)[iVar2 * 0x7c] = 0x84;
    (&DAT_00a94da8)[iVar2 * 0x1f] = param_5;
    if (iVar1 != 0) {
      LOCK();
      UNLOCK();
      return;
    }
    (&DAT_00a94db0)[iVar2 * 0x1f] = 0;
  }
  return;
}

