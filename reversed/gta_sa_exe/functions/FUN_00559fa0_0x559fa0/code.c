/*
 * Decompiled function
 * Entry address: 0x559fa0
 * Signature: undefined FUN_00559fa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00559fa0 @ 0x559fa0 | (global)
 * CALLEE: FUN_00559760 @ 0x559760 | (global)
 * TYPE: float | float
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00559fa0(ushort param_1,float param_2)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (0.0 < param_2) {
    if (param_1 < 0x52) {
      uVar3 = (uint)param_1;
      param_2 = (float)(&DAT_00b79380)[uVar3] - param_2;
      (&DAT_00b79380)[uVar3] = param_2;
      if (param_2 <= 0.0) {
        param_2 = 0.0;
      }
      (&DAT_00b79380)[uVar3] = param_2;
    }
    else {
      uVar3 = (uint)param_1;
      sVar1 = FUN_00821b40();
      *(int *)(&DAT_00b78e20 + uVar3 * 4) = *(int *)(&DAT_00b78e20 + uVar3 * 4) - (int)sVar1;
      uVar2 = FUN_00821b40();
      *(undefined4 *)(&DAT_00b78e20 + uVar3 * 4) = uVar2;
    }
    if (((char)param_1 == -0x5b) && ((float)_DAT_00b790b4 < 0.0)) {
      FUN_00559fa0(0x15,0x41b80000);
    }
    FUN_00559760();
    return;
  }
  return;
}

