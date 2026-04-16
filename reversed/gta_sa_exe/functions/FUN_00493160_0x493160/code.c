/*
 * Decompiled function
 * Entry address: 0x493160
 * Signature: undefined FUN_00493160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004839a0 @ 0x4839a0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00493160(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004839a0(param_1,2);
  if (iVar1 != -1) {
    iVar2 = iVar1 * 0x7c;
    (&DAT_00a94d68)[iVar2] = 0;
    (&DAT_00a94d69)[iVar2] = 0;
    (&DAT_00a94d6a)[iVar2] = 1;
    (&DAT_00a94d6b)[iVar2] = 0;
    (&DAT_00a94d70)[iVar1 * 0x1f] = 0;
    (&DAT_00a94d74)[iVar1 * 0x1f] = 0;
    (&DAT_00a94d78)[iVar1 * 0x1f] = 0;
    (&DAT_00a94d7c)[iVar1 * 0x1f] = 0;
    (&DAT_00a94d80)[iVar1 * 0x1f] = 0;
    (&DAT_00a94d84)[iVar1 * 0x1f] = 0;
    (&DAT_00a94d88)[iVar1 * 0x1f] = 0;
    (&DAT_00a94d8c)[iVar1 * 0x1f] = 0;
    (&DAT_00a94d90)[iVar1 * 0x1f] = 0;
    (&DAT_00a94d94)[iVar1 * 0x1f] = 0;
    (&DAT_00a94d98)[iVar1 * 0x1f] = 0;
    (&DAT_00a94d9c)[iVar1 * 0x1f] = 0;
    (&DAT_00a94da0)[iVar1 * 0x1f] = 0;
    (&DAT_00a94da4)[iVar1 * 0x1f] = 0;
    (&DAT_00a94da8)[iVar1 * 0x1f] = 0;
    if ((&DAT_00a94db0)[iVar1 * 0x1f] != 0) {
      FUN_00571a00(&DAT_00a94db0 + iVar1 * 0x1f);
    }
    (&DAT_00a94db0)[iVar1 * 0x1f] = 0;
    if ((&DAT_00a94dac)[iVar1 * 0x1f] != 0) {
      FUN_00571a00(&DAT_00a94dac + iVar1 * 0x1f);
    }
    (&DAT_00a94dac)[iVar1 * 0x1f] = 0;
    if ((&DAT_00a94db4)[iVar1 * 0x1f] != 0) {
      FUN_00571a00(&DAT_00a94db4 + iVar1 * 0x1f);
    }
    (&DAT_00a94db4)[iVar1 * 0x1f] = 0;
    if ((&DAT_00a94db8)[iVar1 * 0x1f] != 0) {
      FUN_00571a00(&DAT_00a94db8 + iVar1 * 0x1f);
    }
    (&DAT_00a94db8)[iVar1 * 0x1f] = 0;
    if ((&DAT_00a94dbc)[iVar1 * 0x1f] != 0) {
      FUN_00571a00(&DAT_00a94dbc + iVar1 * 0x1f);
    }
    DAT_00a90830 = DAT_00a90830 + -1;
    (&DAT_00a94dbc)[iVar1 * 0x1f] = 0;
  }
  return;
}

