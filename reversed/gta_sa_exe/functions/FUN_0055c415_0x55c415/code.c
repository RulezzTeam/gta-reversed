/*
 * Decompiled function
 * Entry address: 0x55c415
 * Signature: undefined FUN_0055c415(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00559760 @ 0x559760 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: float | float
 */

void FUN_0055c415(undefined4 param_1,float param_2)

{
  float fVar1;
  short sVar2;
  ushort in_CX;
  uint uVar3;
  
  uVar3 = (uint)in_CX;
  if (in_CX < 0x52) {
    fVar1 = (float)(&DAT_00b79380)[uVar3];
  }
  else {
    fVar1 = (float)*(int *)(&DAT_00b78e20 + uVar3 * 4);
  }
  if (fVar1 <= param_2) {
    fVar1 = param_2;
  }
  if (in_CX < 0x52) {
    (&DAT_00b79380)[uVar3] = fVar1;
    FUN_00559760();
    return;
  }
  sVar2 = FUN_00821b40();
  *(int *)(&DAT_00b78e20 + uVar3 * 4) = (int)sVar2;
  FUN_00559760();
  return;
}

