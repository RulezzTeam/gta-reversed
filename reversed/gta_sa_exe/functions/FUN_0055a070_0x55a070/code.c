/*
 * Decompiled function
 * Entry address: 0x55a070
 * Signature: undefined FUN_0055a070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00559760 @ 0x559760 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: ushort | ushort
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

void FUN_0055a070(ushort param_1,undefined4 param_2)

{
  short sVar1;
  
  if (param_1 < 0x52) {
    (&DAT_00b79380)[param_1] = param_2;
    FUN_00559760();
    return;
  }
  sVar1 = FUN_00821b40();
  *(int *)(&DAT_00b78e20 + (uint)param_1 * 4) = (int)sVar1;
  FUN_00559760();
  return;
}

