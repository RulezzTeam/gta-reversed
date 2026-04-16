/*
 * Decompiled function
 * Entry address: 0x5a4940
 * Signature: undefined FUN_005a4940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_007c7800 @ 0x7c7800 | (global)
 * CALLEE: FUN_007c77f0 @ 0x7c77f0 | (global)
 * CALLEE: FUN_0074c7d0 @ 0x74c7d0 | (global)
 * CALLEE: FUN_007ed9b0 @ 0x7ed9b0 | (global)
 * CALLEE: FUN_005a4840 @ 0x5a4840 | (global)
 * CALLEE: FUN_0074c800 @ 0x74c800 | (global)
 * CALLEE: FUN_0074ccb0 @ 0x74ccb0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float *[15] | float *[15
 * TYPE: int[3] | int[3
 * TYPE: int | int
 * TYPE: float | float
 */

int FUN_005a4940(undefined4 param_1,int param_2,int param_3,int param_4,float param_5,float param_6,
                float param_7)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float *apfStack_6c [15];
  int aiStack_30 [3];
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uStack_7c = 0;
  iStack_80 = param_2;
  FUN_00749b70(param_1,FUN_005a47e0,&iStack_80);
  uStack_78 = uStack_7c;
  uStack_7c = 0;
  iStack_80 = param_3;
  FUN_00749b70(param_1,FUN_005a47e0,&iStack_80);
  uStack_74 = uStack_7c;
  uStack_7c = 0;
  iStack_80 = param_4;
  FUN_00749b70(param_1,FUN_005a47e0,&iStack_80);
  uStack_70 = uStack_7c;
  iVar6 = 0;
  do {
    iVar7 = *(int *)(*(int *)((int)&uStack_78 + iVar6) + 0x18);
    iVar1 = *(int *)(iVar7 + 0x5c);
    *(int *)((int)aiStack_30 + iVar6) = iVar7;
    uVar4 = FUN_007c7550(iVar7);
    uVar5 = *(undefined4 *)(iVar1 + 0x18);
    iVar7 = *(int *)((int)aiStack_30 + iVar6);
    *(undefined4 *)((int)apfStack_6c + iVar6 + 0x24) = *(undefined4 *)(iVar1 + 0x14);
    uVar2 = *(undefined4 *)(iVar7 + 0x34);
    *(undefined4 *)((int)apfStack_6c + iVar6 + 0x30) = uVar5;
    *(undefined4 *)((int)apfStack_6c + iVar6 + 0x18) = uVar2;
    uVar5 = FUN_007c7800(uVar4);
    *(undefined4 *)((int)apfStack_6c + iVar6) = uVar5;
    uVar5 = FUN_007c77f0(uVar4);
    iVar7 = aiStack_30[0];
    *(undefined4 *)((int)apfStack_6c + iVar6 + 0xc) = uVar5;
    iVar6 = iVar6 + 4;
  } while (iVar6 < 0xc);
  FUN_0074c7d0(aiStack_30[0],0xfff);
  iStack_80 = 0;
  if (0 < *(int *)(iVar7 + 0x14)) {
    do {
      *apfStack_6c[9] =
           param_7 * *apfStack_6c[0xb] + param_5 * *apfStack_6c[9] + param_6 * *apfStack_6c[10];
      apfStack_6c[9][1] =
           param_5 * apfStack_6c[9][1] +
           param_7 * apfStack_6c[0xb][1] + param_6 * apfStack_6c[10][1];
      apfStack_6c[9][2] =
           param_5 * apfStack_6c[9][2] +
           param_7 * apfStack_6c[0xb][2] + param_6 * apfStack_6c[10][2];
      *apfStack_6c[0xc] =
           param_5 * *apfStack_6c[0xc] + param_6 * *apfStack_6c[0xd] + param_7 * *apfStack_6c[0xe];
      apfStack_6c[0xc][1] =
           param_5 * apfStack_6c[0xc][1] +
           param_7 * apfStack_6c[0xe][1] + param_6 * apfStack_6c[0xd][1];
      apfStack_6c[0xc][2] =
           param_5 * apfStack_6c[0xc][2] +
           param_7 * apfStack_6c[0xe][2] + param_6 * apfStack_6c[0xd][2];
      FUN_007ed9b0(apfStack_6c[0xc],apfStack_6c[0xc]);
      *apfStack_6c[6] =
           param_5 * *apfStack_6c[6] + param_6 * *apfStack_6c[7] + param_7 * *apfStack_6c[8];
      fStack_24 = 0.0;
      fStack_20 = 0.0;
      fStack_1c = 0.0;
      fStack_18 = 0.0;
      fStack_14 = 0.0;
      apfStack_6c[6][1] =
           param_5 * apfStack_6c[6][1] + param_7 * apfStack_6c[8][1] + param_6 * apfStack_6c[7][1];
      uStack_78 = 0;
      FUN_005a4840(&fStack_24,&uStack_78,param_5 * *apfStack_6c[3],*(undefined1 *)apfStack_6c[0]);
      FUN_005a4840(&fStack_24,&uStack_78,param_5 * apfStack_6c[3][1],
                   *(undefined1 *)((int)apfStack_6c[0] + 1));
      FUN_005a4840(&fStack_24,&uStack_78,param_5 * apfStack_6c[3][2],
                   *(undefined1 *)((int)apfStack_6c[0] + 2));
      FUN_005a4840(&fStack_24,&uStack_78,param_5 * apfStack_6c[3][3],
                   *(undefined1 *)((int)apfStack_6c[0] + 3));
      FUN_005a4840(&fStack_24,&uStack_78,param_6 * *apfStack_6c[4],*(undefined1 *)apfStack_6c[1]);
      FUN_005a4840(&fStack_24,&uStack_78,param_6 * apfStack_6c[4][1],
                   *(undefined1 *)((int)apfStack_6c[1] + 1));
      FUN_005a4840(&fStack_24,&uStack_78,param_6 * apfStack_6c[4][2],
                   *(undefined1 *)((int)apfStack_6c[1] + 2));
      FUN_005a4840(&fStack_24,&uStack_78,param_6 * apfStack_6c[4][3],
                   *(undefined1 *)((int)apfStack_6c[1] + 3));
      FUN_005a4840(&fStack_24,&uStack_78,param_7 * *apfStack_6c[5],*(undefined1 *)apfStack_6c[2]);
      FUN_005a4840(&fStack_24,&uStack_78,param_7 * apfStack_6c[5][1],
                   *(undefined1 *)((int)apfStack_6c[2] + 1));
      FUN_005a4840(&fStack_24,&uStack_78,param_7 * apfStack_6c[5][2],
                   *(undefined1 *)((int)apfStack_6c[2] + 2));
      FUN_005a4840(&fStack_24,&uStack_78,param_7 * apfStack_6c[5][3],
                   *(undefined1 *)((int)apfStack_6c[2] + 3));
      *(undefined1 *)apfStack_6c[0] = (undefined1)uStack_78;
      *apfStack_6c[3] = fStack_24;
      *(undefined1 *)((int)apfStack_6c[0] + 1) = uStack_78._1_1_;
      apfStack_6c[3][1] = fStack_20;
      *(undefined1 *)((int)apfStack_6c[0] + 2) = uStack_78._2_1_;
      apfStack_6c[3][2] = fStack_1c;
      *(undefined1 *)((int)apfStack_6c[0] + 3) = uStack_78._3_1_;
      apfStack_6c[3][3] = fStack_18;
      if (fStack_14 != 0.0) {
        fVar3 = 1.0 / (fStack_18 + fStack_1c + fStack_20 + fStack_24);
        *apfStack_6c[3] = fVar3 * *apfStack_6c[3];
        apfStack_6c[3][1] = fVar3 * apfStack_6c[3][1];
        apfStack_6c[3][2] = fVar3 * apfStack_6c[3][2];
        apfStack_6c[3][3] = fVar3 * apfStack_6c[3][3];
      }
      apfStack_6c[0xb] = apfStack_6c[0xb] + 3;
      apfStack_6c[10] = apfStack_6c[10] + 3;
      apfStack_6c[0xd] = apfStack_6c[0xd] + 3;
      apfStack_6c[0xe] = apfStack_6c[0xe] + 3;
      apfStack_6c[6] = apfStack_6c[6] + 2;
      apfStack_6c[7] = apfStack_6c[7] + 2;
      apfStack_6c[8] = apfStack_6c[8] + 2;
      apfStack_6c[2] = (float *)((int)apfStack_6c[2] + 4);
      apfStack_6c[1] = (float *)((int)apfStack_6c[1] + 4);
      apfStack_6c[4] = apfStack_6c[4] + 4;
      apfStack_6c[5] = apfStack_6c[5] + 4;
      iStack_80 = iStack_80 + 1;
      apfStack_6c[9] = apfStack_6c[9] + 3;
      apfStack_6c[0] = apfStack_6c[0] + 1;
      iVar7 = aiStack_30[0];
      apfStack_6c[3] = apfStack_6c[3] + 4;
      apfStack_6c[0xc] = apfStack_6c[0xc] + 3;
    } while (iStack_80 < *(int *)(aiStack_30[0] + 0x14));
  }
  FUN_0074c800(iVar7);
  FUN_0074ccb0(iVar7);
  return iVar7;
}

