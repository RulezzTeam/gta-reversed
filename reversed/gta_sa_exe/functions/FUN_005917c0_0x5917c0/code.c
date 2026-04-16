/*
 * Decompiled function
 * Entry address: 0x5917c0
 * Signature: undefined FUN_005917c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00591700 @ 0x591700 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005917c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  
  if (param_1 == 1) {
    FUN_00591700(0,0,param_2,1,param_3,param_4);
    FUN_00591700(0,0,1,param_2,param_3,param_4);
    return;
  }
  if (param_1 == 0) {
    FUN_00591700(0,*(byte *)(*(int *)(in_ECX + 0x14) + 3) - 1,param_2,1,param_3,param_4);
    FUN_00591700(0,(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3) - param_2,1,param_2,param_3,param_4)
    ;
    return;
  }
  if (param_1 == 2) {
    FUN_00591700((uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2) - param_2,0,param_2,1,param_3,param_4)
    ;
    FUN_00591700(*(byte *)(*(int *)(in_ECX + 0x14) + 2) - 1,0,1,param_2,param_3,param_4);
    return;
  }
  if (param_1 == 3) {
    FUN_00591700((uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2) - param_2,
                 *(byte *)(*(int *)(in_ECX + 0x14) + 3) - 1,param_2,1,param_3,param_4);
    FUN_00591700(*(byte *)(*(int *)(in_ECX + 0x14) + 2) - 1,
                 (uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3) - param_2,1,param_2,param_3,param_4);
  }
  return;
}

