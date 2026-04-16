/*
 * Decompiled function
 * Entry address: 0x593f10
 * Signature: undefined FUN_00593f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005911e0 @ 0x5911e0 | (global)
 * CALLEE: FUN_005934e0 @ 0x5934e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_00593f10(undefined4 param_1,undefined4 param_2,int param_3,float param_4,int param_5,
                 int param_6)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  uStack_4 = (float)(int)param_4;
  param_4 = (float)param_5;
  if ((param_3 == 0) || (param_3 == 2)) {
    uStack_4 = uStack_4 + 0.5;
  }
  else if ((param_3 == 1) || (param_3 == 3)) {
    param_4 = param_4 + 0.5;
  }
  uVar1 = FUN_005911e0(param_1,param_2,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  FUN_005934e0(1,uVar1,uStack_4 + 0.5,param_4 + 0.5,0x3f000000,(float)param_6 * 90.0);
  return;
}

