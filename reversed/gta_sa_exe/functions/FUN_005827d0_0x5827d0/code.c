/*
 * Decompiled function
 * Entry address: 0x5827d0
 * Signature: undefined FUN_005827d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_00727270 @ 0x727270 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * * | undefined
 */

void FUN_005827d0(void)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  
  FUN_007316a0();
  uVar1 = FUN_00731850(&PTR_LAB_0086696c);
  FUN_007319c0(uVar1);
  ppuVar2 = &PTR_DAT_008d0720;
  do {
    FUN_00727270(*ppuVar2);
    ppuVar2 = ppuVar2 + 2;
  } while ((int)ppuVar2 < 0x8d0920);
  FUN_007316b0();
  return;
}

