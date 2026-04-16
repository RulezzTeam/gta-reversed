/*
 * Decompiled function
 * Entry address: 0x7189b0
 * Signature: undefined FUN_007189b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00727240 @ 0x727240 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00731cd0 @ 0x731cd0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_007189b0(void)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_00727240();
  FUN_00727240();
  uVar1 = FUN_00731850("fonts");
  FUN_00731cd0(uVar1);
  iVar2 = 4;
  do {
    FUN_00727240();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  uVar1 = FUN_00731850("ps2btns");
  FUN_00731cd0(uVar1);
  return;
}

