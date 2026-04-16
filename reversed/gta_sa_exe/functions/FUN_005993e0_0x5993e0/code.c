/*
 * Decompiled function
 * Entry address: 0x5993e0
 * Signature: undefined FUN_005993e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005911e0 @ 0x5911e0 | (global)
 * CALLEE: FUN_00592aa0 @ 0x592aa0 | (global)
 * CALLEE: FUN_00591e40 @ 0x591e40 | (global)
 * CALLEE: FUN_00591700 @ 0x591700 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

undefined4
FUN_005993e0(float param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iStack_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  iVar1 = (int)param_1;
  uVar4 = (int)param_3 - 2U & 3;
  iStack_c = (int)param_1;
  param_1 = (float)param_2;
  if (param_3 == 2.8026e-45) {
    param_1 = (float)(param_2 + 1);
  }
  else if (param_3 == 1.4013e-45) {
    iStack_c = iVar1 + 1;
  }
  uVar2 = FUN_005911e0(1,0,param_6,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  iVar3 = FUN_00592aa0(uVar2,iStack_c,param_1,0,1,uVar4,auStack_4,auStack_8,0);
  if (iVar3 != 0) {
    iStack_c = iVar1;
    param_6 = param_2;
    if (param_3 == 2.8026e-45) {
      param_1 = (float)(iVar1 + 1);
    }
    else {
      param_1 = (float)iVar1;
      if (param_3 == 0.0) {
        param_2 = param_2 + 1;
        iStack_c = iVar1 + 1;
        param_6 = param_2;
      }
      else if (param_3 == 4.2039e-45) {
        param_2 = param_2 + 1;
        iStack_c = iVar1 + 1;
        param_1 = (float)iStack_c;
      }
      else if (param_3 == 1.4013e-45) {
        param_6 = param_2 + 1;
      }
    }
    uVar2 = FUN_005911e0(1,1,(short)*(char *)(in_ECX + 0x792),
                         *(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
    uVar2 = FUN_00592aa0(uVar2,param_1,param_2,0,1,uVar4,auStack_4,auStack_8,1);
    param_1 = (float)(int)param_1;
    param_3 = (float)param_2;
    if (uVar4 == 2) {
      param_3 = param_3 + 0.5;
    }
    else if (uVar4 == 0) {
      param_3 = param_3 - 0.5;
    }
    else if (uVar4 == 3) {
      param_1 = param_1 - 0.5;
    }
    else if (uVar4 == 1) {
      param_1 = param_1 + 0.5;
    }
    FUN_00591e40(6,param_1,param_3,uVar4 - 2 & 3,uVar2);
    FUN_00591700(iStack_c,param_6,1,1,2,1);
    return 2;
  }
  return 1;
}

