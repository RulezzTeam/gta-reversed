/*
 * Decompiled function
 * Entry address: 0x6e81e0
 * Signature: undefined FUN_006e81e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006e7210 @ 0x6e7210 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: int | int
 */

void FUN_006e81e0(float param_1,float param_2,float *param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 *param_6)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  fStack_28 = param_1 * 0.5;
  fStack_38 = 0.0;
  fStack_30 = 0.0;
  fStack_34 = 0.0;
  fVar6 = (float10)FUN_008219f0((double)fStack_28);
  fStack_2c = (float)((float10)fStack_28 - fVar6);
  param_2 = param_2 * 0.5;
  fVar6 = (float10)FUN_008219f0((double)param_2);
  fVar1 = (float)((float10)param_2 - fVar6);
  FUN_008219f0((double)fStack_28);
  iVar3 = FUN_00821b40();
  FUN_008219f0((double)param_2);
  iVar4 = FUN_00821b40();
  bVar2 = fVar1 + fStack_2c < 1.0;
  if (param_6 == (undefined4 *)0x0) {
    if (bVar2) {
      FUN_006e7210(iVar3,iVar4,param_4,param_5,&fStack_38);
      FUN_006e7210(iVar3 + 2,iVar4,param_4,param_5,&fStack_30);
      FUN_006e7210(iVar3,iVar4 + 2,param_4,param_5,&fStack_34);
      fVar1 = (fStack_34 - fStack_38) * fVar1;
      fStack_2c = (fStack_30 - fStack_38) * fStack_2c;
    }
    else {
      FUN_006e7210(iVar3 + 2,iVar4 + 2,param_4,param_5,&fStack_38);
      FUN_006e7210(iVar3,iVar4 + 2,param_4,param_5,&fStack_30);
      FUN_006e7210(iVar3 + 2,iVar4,param_4,param_5,&fStack_34);
      fVar1 = (1.0 - fVar1) * (fStack_34 - fStack_38);
      fStack_2c = (1.0 - fStack_2c) * (fStack_30 - fStack_38);
    }
    *param_3 = fStack_2c + fVar1 + *param_3 + fStack_38;
    return;
  }
  if (bVar2) {
    FUN_006e7210(iVar3,iVar4,param_4,param_5,&fStack_38);
    FUN_006e7210(iVar3 + 2,iVar4,param_4,param_5,&fStack_30);
    FUN_006e7210(iVar3,iVar4 + 2,param_4,param_5,&fStack_34);
    fStack_1c = fStack_34 - fStack_38;
    fStack_10 = fStack_30 - fStack_38;
    uStack_24 = 0;
    uStack_20 = 0x40000000;
    uStack_18 = 0x40000000;
    uStack_14 = 0;
    *param_3 = fStack_1c * fVar1 + fStack_2c * fStack_10 + *param_3 + fStack_38;
    puVar5 = (undefined4 *)FUN_0059c730(auStack_c,&uStack_18,&uStack_24);
    *param_6 = *puVar5;
    param_6[1] = puVar5[1];
    param_6[2] = puVar5[2];
    FUN_0059c910();
    return;
  }
  FUN_006e7210(iVar3 + 2,iVar4 + 2,param_4,param_5,&fStack_38);
  FUN_006e7210(iVar3,iVar4 + 2,param_4,param_5,&fStack_30);
  FUN_006e7210(iVar3 + 2,iVar4,param_4,param_5,&fStack_34);
  fStack_10 = fStack_34 - fStack_38;
  fStack_1c = fStack_30 - fStack_38;
  uStack_18 = 0;
  uStack_14 = 0xc0000000;
  uStack_24 = 0xc0000000;
  uStack_20 = 0;
  *param_3 = (1.0 - fVar1) * fStack_10 + (1.0 - fStack_2c) * fStack_1c + *param_3 + fStack_38;
  puVar5 = (undefined4 *)FUN_0059c730(auStack_c,&uStack_24,&uStack_18);
  *param_6 = *puVar5;
  param_6[1] = puVar5[1];
  param_6[2] = puVar5[2];
  FUN_0059c910();
  return;
}

