/*
 * Decompiled function
 * Entry address: 0x4a0fa0
 * Signature: undefined FUN_004a0fa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9440 @ 0x4a9440 | (global)
 * CALLEE: FUN_0049e950 @ 0x49e950 | (global)
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa890 @ 0x4aa890 | (global)
 * CALLEE: FUN_004aa3d0 @ 0x4aa3d0 | (global)
 * CALLEE: FUN_004a9460 @ 0x4a9460 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 */

void FUN_004a0fa0(float *param_1,undefined4 param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_00b6f03c == 0) {
    pfVar1 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar1 = (float *)(DAT_00b6f03c + 0x30);
  }
  if ((pfVar1[1] - param_1[1]) * (pfVar1[1] - param_1[1]) +
      (pfVar1[2] - param_1[2]) * (pfVar1[2] - param_1[2]) +
      (*pfVar1 - *param_1) * (*pfVar1 - *param_1) <= 625.0) {
    uVar2 = FUN_004a9440();
    FUN_0049e950(uVar2,param_1,param_2);
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    iVar3 = FUN_004a9be0("tank_fire",&uStack_c,uVar2,0);
    if (iVar3 != 0) {
      FUN_004aa890();
      FUN_004aa3d0();
    }
    FUN_004a9460(uVar2);
  }
  return;
}

