/*
 * Decompiled function
 * Entry address: 0x590869
 * Signature: undefined FUN_00590869(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007ee190 @ 0x7ee190 | (global)
 * CALLEE: FUN_00734750 @ 0x734750 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0058ff60 @ 0x58ff60 | (global)
 * CALLEE: FUN_00590370 @ 0x590370 | (global)
 * CALLEE: FUN_007ee180 @ 0x7ee180 | (global)
 * CALLEE: thunk_FUN_00745240 @ 0x619440 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00590869(void)

{
  int iVar1;
  uint uVar2;
  uint uStack00000004;
  
  DAT_008d093c = 0;
  DAT_00bab31c = '\x01';
  uVar2 = 0;
  do {
    uStack00000004 = uVar2;
    DAT_00bab320 = FUN_00821b40();
    iVar1 = FUN_007ee190(DAT_00c1703c);
    if (iVar1 != 0) {
      FUN_00734750();
      (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
      FUN_0058ff60();
      if ((0 < DAT_008d093c) && ((DAT_00bab31c == '\0' || (DAT_008d093c != 1)))) {
        FUN_00590370();
      }
      FUN_007ee180(DAT_00c1703c);
      thunk_FUN_00745240(DAT_00c1703c);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x32);
  DAT_00bab320 = 0xff;
  iVar1 = FUN_007ee190(DAT_00c1703c);
  if (iVar1 != 0) {
    FUN_00734750();
    (**(code **)(DAT_00c97b24 + 0x20))(0xc);
    FUN_0058ff60();
    if ((0 < DAT_008d093c) && ((DAT_00bab31c == '\0' || (DAT_008d093c != 1)))) {
      FUN_00590370();
    }
    FUN_007ee180();
    thunk_FUN_00745240(DAT_00c1703c);
  }
  DAT_00bab31c = 0;
  return;
}

