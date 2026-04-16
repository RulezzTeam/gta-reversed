/*
 * Decompiled function
 * Entry address: 0x5975c0
 * Signature: undefined FUN_005975c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00591e40 @ 0x591e40 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

void FUN_005975c0(int param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    fVar1 = (float)(int)(*(byte *)(*(int *)(in_ECX + 0x14) + 3) - 1) - 1.0;
    FUN_00591e40(1,(float)param_2 + 0.5,fVar1,2,param_3);
    FUN_00591e40(1,(float)param_2 + 0.5 + 1.0,fVar1,2,param_3);
    return;
  }
  if (param_1 == 2) {
    FUN_00591e40(1,(float)param_2 + 0.5,0x3f800000,0,param_3);
    FUN_00591e40(1,(float)param_2 + 0.5 + 1.0,0x3f800000,0,param_3);
    return;
  }
  if (param_1 == 1) {
    FUN_00591e40(1,0x3f800000,(float)param_2 + 0.5,3,param_3);
    FUN_00591e40(1,0x3f800000,(float)param_2 + 0.5 + 1.0,3,param_3);
    return;
  }
  if (param_1 == 3) {
    fVar1 = (float)(int)(*(byte *)(*(int *)(in_ECX + 0x14) + 2) - 1) - 1.0;
    FUN_00591e40(1,fVar1,(float)param_2 + 0.5,1,param_3);
    FUN_00591e40(1,fVar1,(float)param_2 + 0.5 + 1.0,1,param_3);
  }
  return;
}

