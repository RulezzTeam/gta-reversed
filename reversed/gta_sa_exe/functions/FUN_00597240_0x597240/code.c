/*
 * Decompiled function
 * Entry address: 0x597240
 * Signature: undefined FUN_00597240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00591e40 @ 0x591e40 | (global)
 * CALLEE: FUN_005911e0 @ 0x5911e0 | (global)
 * CALLEE: FUN_005934e0 @ 0x5934e0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00597240(float param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  float fVar5;
  float fVar6;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uVar4 = (uint)param_1 & 3;
  if (param_1 == 0.0) {
    fVar6 = (float)*(byte *)(*(int *)(in_ECX + 0x14) + 3);
    uStack_10 = 0.5;
    uStack_8 = 1.5;
    param_1 = fVar6 - 0.5;
    fVar6 = fVar6 - _FUN_00858ca0;
    fVar5 = 1.0;
    uStack_c = param_1;
  }
  else {
    if (param_1 == 2.8026e-45) {
      fVar5 = (float)*(byte *)(*(int *)(in_ECX + 0x14) + 2);
      fVar6 = 1.0;
      param_1 = 0.5;
      uStack_c = 0.5;
      uStack_10 = fVar5 - 0.5;
      uStack_8 = uStack_10 - 1.0;
    }
    else {
      if (param_1 == 1.4013e-45) {
        fVar6 = 1.0;
        uStack_10 = 0.5;
        uStack_8 = 0.5;
        param_1 = 0.5;
        uStack_c = 1.5;
        fVar5 = 1.0;
        goto LAB_00597380;
      }
      if (param_1 != 4.2039e-45) goto LAB_00597389;
      fVar5 = (float)*(byte *)(*(int *)(in_ECX + 0x14) + 2);
      uStack_10 = fVar5 - 0.5;
      fVar6 = (float)*(byte *)(*(int *)(in_ECX + 0x14) + 3);
      param_1 = fVar6 - 0.5;
      uStack_c = param_1 - 1.0;
      fVar6 = fVar6 - _FUN_00858ca0;
      uStack_8 = uStack_10;
    }
    fVar5 = fVar5 - _FUN_00858ca0;
  }
LAB_00597380:
  FUN_00591e40(0,fVar5,fVar6,0xffffffff,0);
LAB_00597389:
  uVar2 = FUN_005911e0(2,3,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  fVar6 = (float)uVar4 * 90.0;
  FUN_005934e0(1,uVar2,uStack_10,param_1,0x3f000000,fVar6 + 45.0);
  iVar3 = _rand();
  if (iVar3 < 0x3fff) {
    uVar1 = *(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f);
    uVar2 = 7;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f);
    uVar2 = 9;
  }
  uVar2 = FUN_005911e0(2,uVar2,0xffffffff,uVar1);
  FUN_005934e0(1,uVar2,uStack_8,uStack_c,0x3f000000,fVar6);
  return;
}

