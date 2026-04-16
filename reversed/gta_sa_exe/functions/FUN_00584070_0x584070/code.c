/*
 * Decompiled function
 * Entry address: 0x584070
 * Signature: undefined FUN_00584070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00583350 @ 0x583350 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * CALLEE: FUN_007285b0 @ 0x7285b0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00584070(float param_1,float param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,float param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (DAT_00ba67a1 != '\0') {
    param_1 = (float)DAT_00c17044 * 0.0015625 * param_1;
    param_2 = (float)DAT_00c17048 * 0.002232143 * param_2;
    FUN_00583350(&param_1,&param_2);
  }
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  uVar7 = param_7;
  iVar4 = param_3;
  uVar5 = (uint)param_8 & 0xff;
  if (uVar5 == 0) {
    param_8 = (float)(param_3 + 3);
    if (param_3 + 3 < 0) {
      param_8 = param_8 + 4.2949673e+09;
    }
    fVar1 = param_2 - param_8 * (float)DAT_00c17048 * 0.002232143;
    fVar2 = (float)(param_3 + 2);
    if (param_3 + 2 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar2 = fVar2 * (float)DAT_00c17048 * 0.002232143 + param_2;
    param_8 = (float)DAT_00c17044 * 0.0015625 * param_8;
    uVar6 = FUN_007170c0(0,0,0,param_7);
    fVar3 = param_1;
    FUN_007285b0(param_8 + param_1,fVar2,param_1 - param_8,fVar2,param_1,fVar1,param_1,fVar1,uVar6);
    param_8 = (float)(iVar4 + 1);
    if (iVar4 + 1 < 0) {
      param_8 = param_8 + 4.2949673e+09;
    }
    fVar1 = (float)DAT_00c17048 * 0.002232143 * param_8;
    fVar2 = param_2 - fVar1;
    fVar1 = fVar1 + param_2;
    param_8 = (float)DAT_00c17044 * 0.0015625 * param_8;
    uVar7 = FUN_007170c0(param_4,param_5,param_6,uVar7);
    FUN_007285b0(param_8 + param_1,fVar1,param_1 - param_8,fVar1,fVar3,fVar2,fVar3,fVar2,uVar7);
  }
  else {
    if (uVar5 == 1) {
      fVar1 = (float)(param_3 + 2);
      if (param_3 + 2 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar2 = param_2 - fVar1 * (float)DAT_00c17048 * 0.002232143;
      fVar1 = (float)(param_3 + 3);
      if (param_3 + 3 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      param_8 = (float)DAT_00c17044 * 0.0015625 * fVar1;
      fVar1 = fVar1 * (float)DAT_00c17048 * 0.002232143 + param_2;
      uVar6 = FUN_007170c0(0,0,0,param_7);
      fVar3 = param_1;
      FUN_007285b0(param_1,fVar1,param_1,fVar1,param_8 + param_1,fVar2,param_1 - param_8,fVar2,uVar6
                  );
      param_8 = (float)(iVar4 + 1);
      if (iVar4 + 1 < 0) {
        param_8 = param_8 + 4.2949673e+09;
      }
      fVar1 = (float)DAT_00c17048 * 0.002232143 * param_8;
      fVar2 = param_2 - fVar1;
      param_8 = (float)DAT_00c17044 * 0.0015625 * param_8;
      fVar1 = fVar1 + param_2;
      uVar7 = FUN_007170c0(param_4,param_5,param_6,uVar7);
      FUN_007285b0(fVar3,fVar1,fVar3,fVar1,param_8 + param_1,fVar2,param_1 - param_8,fVar2,uVar7);
      return;
    }
    if (uVar5 == 2) {
      param_8 = (float)(param_3 + 1);
      if (param_3 + 1 < 0) {
        param_8 = param_8 + 4.2949673e+09;
      }
      fStack_18 = (float)DAT_00c17044 * 0.0015625 * param_8;
      fStack_20 = param_1 - fStack_18;
      param_8 = (float)DAT_00c17048 * 0.002232143 * param_8;
      fStack_14 = param_2 - param_8;
      fStack_18 = fStack_18 + param_1;
      fStack_1c = param_8 + param_2;
      uVar6 = FUN_007170c0(0,0,0,param_7);
      thunk_FUN_00409737(&fStack_20,uVar6);
      param_8 = (float)iVar4;
      if (iVar4 < 0) {
        param_8 = param_8 + 4.2949673e+09;
      }
      fStack_8 = (float)DAT_00c17044 * 0.0015625 * param_8;
      fStack_10 = param_1 - fStack_8;
      param_8 = (float)DAT_00c17048 * 0.002232143 * param_8;
      fStack_4 = param_2 - param_8;
      fStack_8 = fStack_8 + param_1;
      fStack_c = param_8 + param_2;
      uVar7 = FUN_007170c0(param_4,param_5,param_6,uVar7);
      thunk_FUN_00409737(&fStack_10,uVar7);
      return;
    }
  }
  return;
}

