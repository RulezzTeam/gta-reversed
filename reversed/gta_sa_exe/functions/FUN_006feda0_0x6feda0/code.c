/*
 * Decompiled function
 * Entry address: 0x6feda0
 * Signature: undefined FUN_006feda0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074d990 @ 0x74d990 | (global)
 * CALLEE: FUN_006feca0 @ 0x6feca0 | (global)
 * CALLEE: FUN_0074dbc0 @ 0x74dbc0 | (global)
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: FUN_0074ca90 @ 0x74ca90 | (global)
 * CALLEE: FUN_0074da20 @ 0x74da20 | (global)
 * CALLEE: FUN_0074c690 @ 0x74c690 | (global)
 * CALLEE: FUN_0074c6c0 @ 0x74c6c0 | (global)
 * CALLEE: FUN_0074c200 @ 0x74c200 | (global)
 * CALLEE: FUN_0074c800 @ 0x74c800 | (global)
 * CALLEE: FUN_00749c50 @ 0x749c50 | (global)
 * CALLEE: FUN_0074ccc0 @ 0x74ccc0 | (global)
 * CALLEE: FUN_00749d40 @ 0x749d40 | (global)
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * CALLEE: FUN_007f0410 @ 0x7f0410 | (global)
 * CALLEE: FUN_007f10b0 @ 0x7f10b0 | (global)
 * CALLEE: FUN_0074bf20 @ 0x74bf20 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int[8] | int[8
 * TYPE: undefined1 * | undefined1
 */

int FUN_006feda0(float param_1,float param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,char param_9)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int aiStack_30 [8];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  aiStack_30[5] = param_5;
  aiStack_30[1] = 0;
  aiStack_30[4] = param_4;
  aiStack_30[2] = 0;
  iVar15 = 0;
  aiStack_30[6] = param_6;
  aiStack_30[7] = param_7;
  aiStack_30[0] = 0;
  aiStack_30[3] = 0;
  if (0 < param_3) {
    do {
      iVar9 = 0;
      iVar8 = FUN_0074d990();
      if (iVar8 == 0) {
        do {
          if (aiStack_30[iVar9] != 0) {
            FUN_0074da20(aiStack_30[iVar9]);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < 4);
        return 0;
      }
      if (param_9 == '\x01') {
        param_4 = 0xff000000;
LAB_006fee39:
        param_4._0_3_ = (uint3)(byte)param_4;
      }
      else if (param_9 == '\x02') {
        param_4 = 0xff808080;
      }
      else {
        param_4 = 0xff0000ff;
        if (param_9 == '\x03') goto LAB_006fee39;
        param_4 = 0xffffffff;
      }
      iVar9 = aiStack_30[iVar15 + 4];
      *(undefined4 *)(iVar8 + 4) = param_4;
      iVar9 = FUN_006feca0(iVar9,param_8);
      if (iVar9 == 0) {
        iVar15 = 0;
        do {
          if (aiStack_30[iVar15] != 0) {
            FUN_0074da20(aiStack_30[iVar15]);
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 < 4);
        return 0;
      }
      FUN_0074dbc0(iVar8,iVar9);
      FUN_007f3820(iVar9);
      *(undefined4 *)(iVar8 + 0xc) = 0x3e99999a;
      aiStack_30[iVar15] = iVar8;
      iVar15 = iVar15 + 1;
      *(undefined4 *)(iVar8 + 0x10) = 0x3e99999a;
      *(undefined4 *)(iVar8 + 0x14) = 0x3f333333;
    } while (iVar15 < param_3);
  }
  iVar8 = 0;
  iVar15 = FUN_0074ca90(param_3 * 4,param_3 * 2,0x4e);
  if (iVar15 == 0) {
    do {
      if (aiStack_30[iVar8] != 0) {
        FUN_0074da20(aiStack_30[iVar8]);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 4);
    return 0;
  }
  iVar8 = *(int *)(iVar15 + 0x5c);
  iVar9 = *(int *)(iVar8 + 0x14);
  param_2 = param_2 / (float)param_3;
  iVar14 = 0;
  fVar3 = param_2 * 0.95;
  if (0 < param_3) {
    fVar4 = fVar3 * 0.0;
    fVar6 = param_1 * 0.0;
    fVar7 = param_1 * -0.5;
    do {
      pfVar10 = (float *)(iVar14 * 0x30 + iVar9);
      *pfVar10 = fVar6;
      pfVar10[1] = fVar4;
      pfVar10[3] = param_1;
      pfVar10[6] = param_1;
      pfVar10[4] = fVar4;
      pfVar10[2] = 0.0;
      pfVar10[9] = fVar6;
      pfVar10[5] = 0.0;
      fVar5 = 0.0;
      pfVar10[7] = fVar3;
      pfVar10[8] = 0.0;
      pfVar10[10] = fVar3;
      pfVar10[0xb] = 0.0;
      switch(param_3) {
      case 1:
switchD_006fefde_caseD_1:
        fVar5 = param_2 * -0.5;
        break;
      case 2:
        if (iVar14 == 0) {
switchD_006fefea_caseD_1:
          fVar5 = param_2 * 0.0;
        }
        else if (iVar14 == 1) goto switchD_006fefea_caseD_2;
        break;
      case 3:
        if (iVar14 == 0) {
          fVar5 = param_2 * 0.5;
        }
        else {
          if (iVar14 == 1) goto switchD_006fefde_caseD_1;
          if (iVar14 == 2) {
            fVar5 = param_2 * -1.5;
          }
        }
        break;
      case 4:
        switch(iVar14) {
        case 0:
          fVar5 = param_2;
          break;
        case 1:
          goto switchD_006fefea_caseD_1;
        case 2:
switchD_006fefea_caseD_2:
          fVar5 = param_2 * -1.0;
          break;
        case 3:
          fVar5 = param_2 * -2.0;
        }
      }
      iVar14 = iVar14 + 1;
      pfVar10[2] = 0.0;
      pfVar10[5] = 0.0;
      *pfVar10 = fVar6 + fVar7;
      pfVar10[8] = 0.0;
      pfVar10[0xb] = 0.0;
      pfVar10[1] = fVar4 + fVar5;
      pfVar10[3] = fVar7 + param_1;
      pfVar10[4] = fVar4 + fVar5;
      pfVar10[6] = fVar7 + param_1;
      pfVar10[7] = fVar3 + fVar5;
      pfVar10[9] = fVar6 + fVar7;
      pfVar10[10] = fVar5 + fVar3;
    } while (iVar14 < param_3);
  }
  if (0 < param_3) {
    puVar11 = (undefined4 *)(*(int *)(iVar15 + 0x34) + 8);
    iVar9 = param_3;
    do {
      puVar11[-2] = 0;
      puVar11[-1] = 0x3f800000;
      *puVar11 = 0x3f800000;
      puVar11[1] = 0x3f800000;
      puVar11[2] = 0x3f800000;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[5] = 0;
      puVar11 = puVar11 + 8;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  if (0 < param_3) {
    puVar12 = (undefined1 *)(*(int *)(iVar15 + 0x30) + 1);
    iVar9 = param_3;
    do {
      puVar12[1] = 0xff;
      *puVar12 = 0xff;
      puVar12[-1] = 0xff;
      puVar12[2] = 0xff;
      puVar12[5] = 0xff;
      puVar12[4] = 0xff;
      puVar12[3] = 0xff;
      puVar12[6] = 0xff;
      puVar12[9] = 0xff;
      puVar12[8] = 0xff;
      puVar12[7] = 0xff;
      puVar12[10] = 0xff;
      puVar12[0xd] = 0xff;
      puVar12[0xc] = 0xff;
      puVar12[0xb] = 0xff;
      puVar12[0xe] = 0xff;
      puVar12 = puVar12 + 0x10;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  iVar9 = *(int *)(iVar15 + 0x2c);
  iVar14 = 0;
  if (0 < param_3) {
    do {
      iVar1 = iVar14 * 4;
      FUN_0074c690(iVar15,iVar9,iVar1,iVar1 + 1,iVar1 + 2);
      iVar2 = aiStack_30[iVar14];
      FUN_0074c6c0(iVar15,iVar9,iVar2);
      FUN_0074c690(iVar15,iVar9 + 8,iVar1,iVar1 + 2,iVar1 + 3);
      FUN_0074c6c0(iVar15,iVar9 + 8,iVar2);
      FUN_0074da20(iVar2);
      aiStack_30[iVar14] = 0;
      iVar14 = iVar14 + 1;
      iVar9 = iVar9 + 0x10;
    } while (iVar14 < param_3);
  }
  iVar9 = 0;
  FUN_0074c200(iVar8,&uStack_10);
  *(undefined4 *)(iVar8 + 4) = uStack_10;
  *(undefined4 *)(iVar8 + 8) = uStack_c;
  *(undefined4 *)(iVar8 + 0xc) = uStack_8;
  *(undefined4 *)(iVar8 + 0x10) = uStack_4;
  FUN_0074c800(iVar15);
  iVar8 = FUN_00749c50();
  if (iVar8 != 0) {
    iVar14 = FUN_00749d40(iVar8,iVar15,0);
    if (iVar14 != 0) {
      FUN_0074ccc0(iVar15);
      *(undefined1 *)(iVar8 + 2) = 4;
      uVar13 = FUN_007f0410();
      FUN_007f10b0(uVar13);
      FUN_0074bf20(iVar8,uVar13);
      return iVar8;
    }
    do {
      if (aiStack_30[iVar9] != 0) {
        FUN_0074da20(aiStack_30[iVar9]);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 4);
    FUN_0074ccc0(iVar15);
    FUN_00749dc0(iVar8);
    return 0;
  }
  do {
    if (aiStack_30[iVar9] != 0) {
      FUN_0074da20(aiStack_30[iVar9]);
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 4);
  FUN_0074ccc0(iVar15);
  return 0;
}

