/*
 * Decompiled function
 * Entry address: 0x7c13a3
 * Signature: undefined FUN_007c13a3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007c0e87 @ 0x7c0e87 | (global)
 * CALLEE: FUN_007c11ed @ 0x7c11ed | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

float * FUN_007c13a3(float *param_1,int param_2,float *param_3,int param_4,undefined4 param_5,
                    uint param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  int iStack_144;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  pfVar15 = param_1;
  if (param_6 < 4) {
    for (; param_6 != 0; param_6 = param_6 - 1) {
      FUN_007c0e87(pfVar15,param_3,param_5);
      param_3 = param_3 + 3;
      pfVar15 = pfVar15 + 4;
    }
  }
  else {
    FUN_007c11ed(param_5);
    while( true ) {
      if (3 < param_6) {
        iStack_144 = (param_6 - 4 >> 2) + 1;
        iVar13 = param_4 * 3;
        do {
          fVar1 = *(float *)(iVar13 + (int)param_3);
          fVar2 = *(float *)((int)param_3 + param_4 * 2);
          fVar3 = *(float *)((int)param_3 + param_4);
          fVar4 = *param_3;
          fVar5 = *(float *)(iVar13 + 4 + (int)param_3);
          fVar6 = *(float *)((int)param_3 + param_4 * 2 + 4);
          fVar7 = *(float *)(param_4 + 4 + (int)param_3);
          fVar8 = param_3[1];
          fVar9 = *(float *)(iVar13 + 8 + (int)param_3);
          fVar10 = *(float *)((int)param_3 + param_4 * 2 + 8);
          fVar11 = *(float *)(param_4 + 8 + (int)param_3);
          fVar12 = param_3[2];
          pfVar14 = (float *)((int)pfVar15 + param_2);
          *pfVar15 = fVar4 * fStack_110 + fVar8 * fStack_d0 + fVar12 * fStack_90 + fStack_50;
          pfVar15[1] = fVar4 * fStack_100 + fVar8 * fStack_c0 + fVar12 * fStack_80 + fStack_40;
          pfVar15[2] = fVar4 * fStack_f0 + fVar8 * fStack_b0 + fVar12 * fStack_70 + fStack_30;
          pfVar15[3] = fVar4 * fStack_e0 + fVar8 * fStack_a0 + fVar12 * fStack_60 + fStack_20;
          *pfVar14 = fVar3 * fStack_10c + fVar7 * fStack_cc + fVar11 * fStack_8c + fStack_4c;
          pfVar14[1] = fVar3 * fStack_fc + fVar7 * fStack_bc + fVar11 * fStack_7c + fStack_3c;
          pfVar14[2] = fVar3 * fStack_ec + fVar7 * fStack_ac + fVar11 * fStack_6c + fStack_2c;
          pfVar14[3] = fVar3 * fStack_dc + fVar7 * fStack_9c + fVar11 * fStack_5c + fStack_1c;
          param_6 = param_6 - 4;
          pfVar14 = (float *)((int)pfVar15 + param_2 * 2);
          *pfVar14 = fVar2 * fStack_108 + fVar6 * fStack_c8 + fVar10 * fStack_88 + fStack_48;
          pfVar14[1] = fVar2 * fStack_f8 + fVar6 * fStack_b8 + fVar10 * fStack_78 + fStack_38;
          pfVar14[2] = fVar2 * fStack_e8 + fVar6 * fStack_a8 + fVar10 * fStack_68 + fStack_28;
          pfVar14[3] = fVar2 * fStack_d8 + fVar6 * fStack_98 + fVar10 * fStack_58 + fStack_18;
          pfVar14 = (float *)(param_2 * 3 + (int)pfVar15);
          *pfVar14 = fVar1 * fStack_104 + fVar5 * fStack_c4 + fVar9 * fStack_84 + fStack_44;
          pfVar14[1] = fVar1 * fStack_f4 + fVar5 * fStack_b4 + fVar9 * fStack_74 + fStack_34;
          pfVar14[2] = fVar1 * fStack_e4 + fVar5 * fStack_a4 + fVar9 * fStack_64 + fStack_24;
          pfVar14[3] = fVar1 * fStack_d4 + fVar5 * fStack_94 + fVar9 * fStack_54 + fStack_14;
          pfVar15 = pfVar15 + param_2;
          param_3 = param_3 + param_4;
          iStack_144 = iStack_144 + -1;
        } while (iStack_144 != 0);
      }
      param_6 = 4 - param_6;
      if (3 < param_6) break;
      pfVar15 = (float *)((int)pfVar15 - param_2 * param_6);
      param_3 = (float *)((int)param_3 - param_4 * param_6);
      param_6 = 4;
    }
  }
  return param_1;
}

