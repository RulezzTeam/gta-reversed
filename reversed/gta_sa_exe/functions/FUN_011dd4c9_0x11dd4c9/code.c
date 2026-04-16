/*
 * Decompiled function
 * Entry address: 0x11dd4c9
 * Signature: undefined FUN_011dd4c9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3bc00 @ 0xe3bc00 | (global)
 * CALLEE: FUN_00e3bcb0 @ 0xe3bcb0 | (global)
 * CALLEE: FUN_00e38e40 @ 0xe38e40 | (global)
 * CALLEE: FUN_00e3bd50 @ 0xe3bd50 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Instruction at (ram,0x011dd647) overlaps instruction at (ram,0x011dd643)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_011dd4c9(void)

{
  undefined4 uVar1;
  int in_EDX;
  uint uVar2;
  uint extraout_EDX;
  undefined4 *unaff_EBP;
  undefined1 auStack_30 [44];
  undefined4 uStack_4;
  
  while (uVar2 = 0xe2d10b27, &DAT_00000004 <= &stack0x00000000) {
    in_EDX = -0x3a5de9b2;
  }
  do {
    unaff_EBP[-0xf] = auStack_30;
    uVar1 = FUN_00e3bc00(in_EDX + (uVar2 ^ 0xc5a2167a));
    unaff_EBP[-0x2e] = uVar1;
    uVar1 = FUN_00e3bcb0(unaff_EBP + -0x1c);
    unaff_EBP[-0x2f] = uVar1;
    FUN_00e38e40();
    in_EDX = unaff_EBP[3];
    uVar2 = extraout_EDX;
  } while (&DAT_00000004 <= &stack0x00000004);
  unaff_EBP[-0x1d] = auStack_30;
  uVar1 = FUN_00e3bc00();
  unaff_EBP[-0x30] = uVar1;
  uVar1 = FUN_00e3bcb0();
  unaff_EBP[-0x31] = uVar1;
  FUN_00e38e40();
  uStack_4 = 0x11dd638;
  FUN_00e3bd50();
  *unaff_EBP = unaff_EBP[1];
  unaff_EBP[1] = 0x4a000cc2;
  return;
}

