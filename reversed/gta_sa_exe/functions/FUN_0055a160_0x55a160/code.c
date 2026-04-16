/*
 * Decompiled function
 * Entry address: 0x55a160
 * Signature: undefined FUN_0055a160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00559760 @ 0x559760 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: ushort | ushort
 */

void FUN_0055a160(ushort param_1,int param_2)

{
  float fVar1;
  short sVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  if (param_1 < 0x52) {
    fVar1 = (float)(&DAT_00b79380)[uVar3];
  }
  else {
    fVar1 = (float)*(int *)(&DAT_00b78e20 + uVar3 * 4);
  }
  if (fVar1 == 0.0) {
    if (param_1 < 0x52) {
      (&DAT_00b79380)[uVar3] = (float)param_2;
      FUN_00559760();
      return;
    }
    sVar2 = FUN_00821b40();
    *(int *)(&DAT_00b78e20 + uVar3 * 4) = (int)sVar2;
    FUN_00559760();
    return;
  }
  if (param_1 < 0x52) {
    fVar1 = (float)(&DAT_00b79380)[uVar3];
  }
  else {
    fVar1 = (float)*(int *)(&DAT_00b78e20 + uVar3 * 4);
  }
  if ((float)param_2 <= fVar1) {
    fVar1 = (float)param_2;
  }
  if (param_1 < 0x52) {
    (&DAT_00b79380)[uVar3] = fVar1;
    FUN_00559760();
    return;
  }
  sVar2 = FUN_00821b40();
  *(int *)(&DAT_00b78e20 + uVar3 * 4) = (int)sVar2;
  FUN_00559760();
  return;
}

