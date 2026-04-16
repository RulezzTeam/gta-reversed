/*
 * Decompiled function
 * Entry address: 0x597430
 * Signature: undefined FUN_00597430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005911e0 @ 0x5911e0 | (global)
 * CALLEE: FUN_005934e0 @ 0x5934e0 | (global)
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

void FUN_00597430(float param_1,float param_2,int param_3)

{
  float fVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  bool bVar4;
  
  param_2 = (float)(int)param_2;
  fVar1 = (float)param_3;
  uVar3 = (uint)param_1 & 3;
  if ((param_1 == 0.0) || (param_1 == 2.8026e-45)) {
    param_2 = param_2 + 0.5;
    param_1 = fVar1;
  }
  else if ((param_1 == 1.4013e-45) || (bVar4 = param_1 == 4.2039e-45, param_1 = fVar1, bVar4)) {
    param_1 = fVar1 + 0.5;
  }
  uVar2 = FUN_005911e0(2,8,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  FUN_005934e0(1,uVar2,param_2 + 0.5,param_1 + 0.5,0x3f000000,(float)uVar3 * 90.0);
  return;
}

