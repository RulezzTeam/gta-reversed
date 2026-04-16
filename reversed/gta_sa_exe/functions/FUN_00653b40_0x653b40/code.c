/*
 * Decompiled function
 * Entry address: 0x653b40
 * Signature: undefined FUN_00653b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f3bc0 @ 0x5f3bc0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: int | int
 */

void FUN_00653b40(float *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar1 = FUN_005f3bc0(param_2,param_3);
  switch(uVar1) {
  case 0:
    pfVar4 = (float *)(*(int *)(param_3 + 0x14) + 0x10);
    fStack_c = *pfVar4;
    fStack_8 = *(float *)(*(int *)(param_3 + 0x14) + 0x14);
    break;
  case 1:
    pfVar4 = *(float **)(param_3 + 0x14);
    fVar2 = *pfVar4;
    fVar3 = pfVar4[1];
    goto LAB_00653b77;
  case 2:
    pfVar4 = (float *)(*(int *)(param_3 + 0x14) + 0x10);
    fVar2 = *pfVar4;
    fVar3 = *(float *)(*(int *)(param_3 + 0x14) + 0x14);
LAB_00653b77:
    fStack_c = fVar2 * -1.0;
    fStack_8 = fVar3 * -1.0;
    fStack_4 = pfVar4[2] * -1.0;
    goto switchD_00653b5b_default;
  case 3:
    pfVar4 = *(float **)(param_3 + 0x14);
    fStack_c = *pfVar4;
    fStack_8 = pfVar4[1];
    break;
  default:
    goto switchD_00653b5b_default;
  }
  fStack_4 = pfVar4[2];
switchD_00653b5b_default:
  *param_1 = fStack_c;
  param_1[1] = fStack_8;
  param_1[2] = fStack_4;
  return;
}

