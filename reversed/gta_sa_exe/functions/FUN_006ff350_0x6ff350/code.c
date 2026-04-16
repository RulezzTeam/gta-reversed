/*
 * Decompiled function
 * Entry address: 0x6ff350
 * Signature: undefined FUN_006ff350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0074c790 @ 0x74c790 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

int FUN_006ff350(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  fVar2 = *param_2 - *(float *)(iVar1 + 0x40);
  fVar4 = param_2[1] - *(float *)(iVar1 + 0x44);
  fVar3 = param_2[2] - *(float *)(iVar1 + 0x48);
  fVar2 = fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3;
  if (fVar2 <= 250000.0) {
    if (1600.0 <= fVar2) {
      uVar5 = FUN_00821b40();
      FUN_0074c790(*(undefined4 *)(param_1 + 0x18),&LAB_006fe220,uVar5);
      (**(code **)(param_1 + 0x48))(param_1);
      return param_1;
    }
    (**(code **)(DAT_00c97b24 + 0x20))(0x1e,100);
    FUN_0074c790(*(undefined4 *)(param_1 + 0x18),&LAB_006fe220,0xff);
    (**(code **)(param_1 + 0x48))(param_1);
  }
  return param_1;
}

