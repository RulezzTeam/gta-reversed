/*
 * Decompiled function
 * Entry address: 0x5f13f0
 * Signature: undefined FUN_005f13f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 */

void FUN_005f13f0(int param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar3 = iVar1 + 0x30;
  if (iVar1 == 0) {
    iVar3 = param_1 + 4;
    pfVar2 = (float *)(param_1 + 4);
  }
  else {
    pfVar2 = (float *)(iVar1 + 0x30);
  }
  fpatan(-((float10)*param_2 - (float10)*pfVar2),
         (float10)param_2[1] - (float10)*(float *)(iVar3 + 4));
  FUN_00821b40();
  return;
}

