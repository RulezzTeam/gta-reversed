/*
 * Decompiled function
 * Entry address: 0x745210
 * Signature: undefined FUN_00745210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ee190 @ 0x7ee190 | (global)
 * CALLEE: FUN_00619b60 @ 0x619b60 | (global)
 * TYPE: int | int
 */

undefined4 FUN_00745210(void)

{
  int iVar1;
  
  iVar1 = FUN_007ee190(DAT_00c1703c);
  if (iVar1 == 0) {
    FUN_00619b60(0x26,0);
    return 0;
  }
  return 1;
}

