/*
 * Decompiled function
 * Entry address: 0x11dd410
 * Signature: undefined FUN_011dd410(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3bc00 @ 0xe3bc00 | (global)
 * CALLEE: FUN_00e3bcb0 @ 0xe3bcb0 | (global)
 * CALLEE: FUN_00e38e40 @ 0xe38e40 | (global)
 * CALLEE: FUN_00e3bd50 @ 0xe3bd50 | (global)
 * TYPE: uint | uint
 * TYPE: undefined1 * * | undefined1
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Instruction at (ram,0x011dd647) overlaps instruction at (ram,0x011dd643)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_011dd410(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint extraout_EDX;
  uint extraout_EDX_00;
  undefined1 **unaff_EBP;
  bool in_CF;
  bool in_ZF;
  undefined1 auStack_74 [52];
  undefined1 *puStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined1 auStack_30 [40];
  undefined1 *puStack_8;
  undefined1 *puStack_4;
  
  if (in_CF || in_ZF) {
    do {
      puStack_4 = (undefined1 *)unaff_EBP;
      puStack_8 = (undefined1 *)0xc0;
      puStack_8 = auStack_30;
      puStack_34 = (undefined1 *)param_2;
      uStack_38 = 0x11dd69c;
      FUN_00e3bc00();
      puStack_34 = auStack_3c;
      uStack_38 = 0x11dd6d7;
      FUN_00e3bcb0();
      FUN_00e38e40();
      uVar1 = 0xe2d1032c;
      unaff_EBP = &puStack_4;
    } while (&DAT_00000004 <= &param_1);
    do {
      puStack_34 = (undefined1 *)(param_2 + (uVar1 ^ 0xc5a2066c));
      puStack_40 = auStack_30;
      uStack_38 = 0x11dd732;
      FUN_00e3bc00();
      puStack_34 = auStack_74;
      uStack_38 = 0x11dd770;
      FUN_00e3bcb0();
      FUN_00e38e40();
      uVar1 = extraout_EDX_00;
    } while (&DAT_00000004 <= &param_1);
    FUN_00e3bc00();
    FUN_00e3bcb0();
    FUN_00e38e40();
    FUN_00e3bd50();
    return;
  }
  do {
    puStack_4 = (undefined1 *)unaff_EBP;
    puStack_8 = (undefined1 *)0xc0;
    puStack_8 = auStack_30;
    puStack_34 = (undefined1 *)param_2;
    uStack_38 = 0x11dd468;
    FUN_00e3bc00();
    puStack_34 = auStack_3c;
    uStack_38 = 0x11dd4a6;
    FUN_00e3bcb0();
    FUN_00e38e40();
    uVar1 = 0xe2d10b27;
    unaff_EBP = &puStack_4;
  } while (&DAT_00000004 <= &param_1);
  do {
    puStack_34 = (undefined1 *)(param_2 + (uVar1 ^ 0xc5a2167a));
    puStack_40 = auStack_30;
    uStack_38 = 0x11dd504;
    FUN_00e3bc00();
    puStack_34 = auStack_74;
    uStack_38 = 0x11dd542;
    FUN_00e3bcb0();
    FUN_00e38e40();
    uVar1 = extraout_EDX;
  } while (&DAT_00000004 <= &param_1);
  FUN_00e3bc00();
  FUN_00e3bcb0();
  FUN_00e38e40();
  FUN_00e3bd50();
  return;
}

