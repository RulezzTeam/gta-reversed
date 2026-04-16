/*
 * Decompiled function
 * Entry address: 0x5f6110
 * Signature: undefined FUN_005f6110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f3dd0 @ 0x5f3dd0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005f6110(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = param_1 + 4;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14) + 0x30;
  }
  FUN_005f3dd0(param_1,iVar1,param_2,param_3,param_4,param_5);
  return;
}

