/*
 * Decompiled function
 * Entry address: 0x5974e0
 * Signature: undefined FUN_005974e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00591e40 @ 0x591e40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005974e0(int param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (param_1 == 0) {
    FUN_00591e40(1,(float)param_2 + 0.5,
                 (float)(int)(*(byte *)(*(int *)(in_ECX + 0x14) + 3) - 1) - 1.0,2,param_3);
    return;
  }
  if (param_1 == 2) {
    FUN_00591e40(1,(float)param_2 + 0.5,0x3f800000,0,param_3);
    return;
  }
  if (param_1 == 1) {
    FUN_00591e40(1,0x3f800000,(float)param_2 + 0.5,3,param_3);
    return;
  }
  if (param_1 == 3) {
    FUN_00591e40(1,(float)(int)(*(byte *)(*(int *)(in_ECX + 0x14) + 2) - 1) - 1.0,
                 (float)param_2 + 0.5,1,param_3);
  }
  return;
}

