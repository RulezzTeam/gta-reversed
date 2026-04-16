/*
 * Decompiled function
 * Entry address: 0x5ba850
 * Signature: undefined FUN_005ba850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731c80 @ 0x731c80 | (global)
 * CALLEE: FUN_007320b0 @ 0x7320b0 | (global)
 * CALLEE: FUN_00731a00 @ 0x731a00 | (global)
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_007272b0 @ 0x7272b0 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * CALLEE: FUN_00588880 @ 0x588880 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * * | undefined
 */

void FUN_005ba850(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined **ppuVar3;
  
  uVar1 = FUN_00731c80(&PTR_LAB_0086696c);
  FUN_007320b0(uVar1,"MODELS\\HUD.TXD");
  FUN_00731a00(uVar1);
  FUN_007316a0();
  FUN_007319c0(uVar1);
  ppuVar3 = &PTR_DAT_008d128c;
  iVar2 = 6;
  do {
    FUN_007272b0(*ppuVar3,ppuVar3[1]);
    ppuVar3 = ppuVar3 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_007316b0();
  FUN_00588880();
  return;
}

