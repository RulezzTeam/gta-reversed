/*
 * Decompiled function
 * Entry address: 0x6f1180
 * Signature: undefined FUN_006f1180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d6480 @ 0x6d6480 | (global)
 * CALLEE: thunk_FUN_00403907 @ 0x6dba30 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007f1200 @ 0x7f1200 | (global)
 * CALLEE: FUN_006d2960 @ 0x6d2960 | (global)
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_006f4040 @ 0x6f4040 | (global)
 * CALLEE: FUN_0059b120 @ 0x59b120 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_007348c0 @ 0x7348c0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * CALLEE: FUN_004aa910 @ 0x4aa910 | (global)
 * CALLEE: FUN_004aa890 @ 0x4aa890 | (global)
 * CALLEE: FUN_004aa900 @ 0x4aa900 | (global)
 * CALLEE: FUN_004aa390 @ 0x4aa390 | (global)
 * CALLEE: FUN_004aa630 @ 0x4aa630 | (global)
 * CALLEE: FUN_004aa6c0 @ 0x4aa6c0 | (global)
 * CALLEE: FUN_006dd130 @ 0x6dd130 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: float[4] | float[4
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: undefined1 * | undefined1
 */

void FUN_006f1180(void)

{
  float fVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float afStack_a8 [4];
  undefined4 uStack_54;
  void *pvStack_3c;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848918;
  pvStack_c = ExceptionList;
  afStack_a8[3] = 1.0200067e-38;
  ExceptionList = &pvStack_c;
  FUN_006d6480();
  *(undefined4 *)(in_ECX + 300) = 0x3f000000;
  afStack_a8[0] = *(float *)(in_ECX + 0x5bc);
  afStack_a8[2] = -*(float *)(in_ECX + 0x494);
  afStack_a8[3] = 1.4013e-45;
  afStack_a8[1] = 2.8026e-45;
  uStack_4 = 0;
  fStack_ac = 1.0200161e-38;
  thunk_FUN_00403907();
  fStack_ac = 1.4013e-45;
  fStack_b0 = -*(float *)(in_ECX + 0x494);
  iStack_b8 = *(int *)(in_ECX + 0x5c8);
  fStack_b4 = 2.8026e-45;
  thunk_FUN_00403907();
  thunk_FUN_00403907(*(undefined4 *)(in_ECX + 0x5cc),2,-*(float *)(in_ECX + 0x494),1);
  fStack_b0 = (float)FUN_00821b40();
  iVar6 = 8;
  iVar8 = 9;
  fStack_b4 = 1.0;
  fVar1 = DAT_00b7cb5c * *(float *)(in_ECX + 0x5a4) + *(float *)(in_ECX + 0x5a8);
  *(float *)(in_ECX + 0x5a8) = fVar1;
  if (6.2831855 < fVar1) {
    fVar1 = *(float *)(in_ECX + 0x5a8);
    do {
      fVar1 = fVar1 - 6.2831855;
    } while (6.2831855 < fVar1);
    *(float *)(in_ECX + 0x5a8) = fVar1;
  }
  while( true ) {
    iVar3 = *(int *)(in_ECX + 0x5b0 + iVar6 * 4);
    if (iVar3 != 0) {
      fVar1 = fStack_b4 * *(float *)(in_ECX + 0x5a8);
      thunk_FUN_00403907(iVar3,1,fVar1 + fVar1,1);
      iStack_b8 = 0;
      FUN_007f1200(*(undefined4 *)(in_ECX + 0x5b0 + iVar6 * 4),&LAB_006a0750,&iStack_b8);
      if (iStack_b8 != 0) {
        FUN_006d2960(iStack_b8,fStack_b0);
      }
    }
    iVar3 = *(int *)(in_ECX + 0x5b0 + iVar8 * 4);
    if (iVar3 != 0) {
      thunk_FUN_00403907(iVar3,1,-(fStack_b4 * *(float *)(in_ECX + 0x5a8)),1);
      iStack_b8 = 0;
      FUN_007f1200(*(undefined4 *)(in_ECX + 0x5b0 + iVar8 * 4),&LAB_006a0750,&iStack_b8);
      if (iStack_b8 != 0) {
        FUN_006d2960(iStack_b8,0x96U - (int)fStack_b0 & ((int)(0x96U - (int)fStack_b0) < 0) - 1);
      }
    }
    if (iVar6 != 8) break;
    iVar6 = 10;
    iVar8 = 0xb;
    fStack_b4 = -1.0;
  }
  if ((*(short *)(in_ECX + 0x22) == 0x1e4) && (*(int *)(in_ECX + 0x5c0) != 0)) {
    FUN_0059bd10(*(int *)(in_ECX + 0x5c0) + 0x10,0);
    afStack_a8[3] = (float)uStack_54;
    afStack_a8[0] = 0.0;
    afStack_a8[1] = 0.0;
    afStack_a8[2] = 0.0;
    FUN_0059c790(&stack0xffffff70,*(undefined4 *)(in_ECX + 0x14),afStack_a8 + 3);
    FUN_006f4040();
    afStack_a8[*(byte *)(in_ECX + 0x5ea)] = *(float *)(in_ECX + 0x5ec);
    FUN_0059b120(afStack_a8[0],afStack_a8[1],afStack_a8[2]);
    FUN_0059bbb0();
  }
  sVar2 = *(short *)(in_ECX + 0x22);
  if (((sVar2 == 0x1ae) || (sVar2 == 0x1c5)) || (sVar2 == 0x1c6)) {
    if ((*(int *)(in_ECX + 0x5b4) != 0) &&
       (thunk_FUN_00403907(*(int *)(in_ECX + 0x5b4),2,*(undefined4 *)(in_ECX + 0x5a0),1),
       DAT_0096914b != '\0')) {
      iVar6 = FUN_007348c0(*(undefined4 *)(in_ECX + 0x5b4));
      uVar4 = FUN_007348c0(*(undefined4 *)(in_ECX + 0x5b4));
      (**(code **)(iVar6 + 0x48))(uVar4);
    }
    *(float *)(in_ECX + 0x5a0) = DAT_00b7cb5c * 0.02 + *(float *)(in_ECX + 0x5a0);
  }
  piVar7 = (int *)(in_ECX + 0x628);
  piVar5 = (int *)(in_ECX + 0x5d0);
  fStack_b4 = 2.8026e-45;
  *(float *)(in_ECX + 0x610) = *(float *)(in_ECX + 0x5c) + *(float *)(in_ECX + 0x44);
  *(float *)(in_ECX + 0x614) = *(float *)(in_ECX + 0x48) + *(float *)(in_ECX + 0x60);
  *(float *)(in_ECX + 0x618) = *(float *)(in_ECX + 0x4c) + *(float *)(in_ECX + 100);
  afStack_a8[2] = *(float *)(in_ECX + 0x58) + *(float *)(in_ECX + 0x70);
  afStack_a8[1] = *(float *)(in_ECX + 0x54) + *(float *)(in_ECX + 0x6c);
  afStack_a8[0] = *(float *)(in_ECX + 0x50) + *(float *)(in_ECX + 0x68);
  *(float *)(in_ECX + 0x61c) = afStack_a8[0];
  *(float *)(in_ECX + 0x620) = afStack_a8[1];
  *(float *)(in_ECX + 0x624) = afStack_a8[2];
  fStack_ac = SQRT(*(float *)(in_ECX + 0x4c) * *(float *)(in_ECX + 0x4c) +
                   *(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
                   *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44));
  do {
    if (*(int *)(in_ECX + 0x18) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(*(int *)(in_ECX + 0x18) + 4) + 0x10;
    }
    if (*piVar7 == 0) {
      if ((iVar6 != 0) && (*piVar5 != 0)) {
        iVar8 = FUN_007f0990(*piVar5);
        afStack_a8[0] = *(float *)(iVar8 + 0x30);
        afStack_a8[1] = *(float *)(iVar8 + 0x34);
        afStack_a8[2] = *(float *)(iVar8 + 0x38);
        *(float *)(iVar6 + 0x30) = afStack_a8[0];
        *(float *)(iVar6 + 0x34) = afStack_a8[1];
        *(float *)(iVar6 + 0x38) = afStack_a8[2];
        FUN_007f18a0(iVar6);
        iVar8 = FUN_004a9be0("boat_prop",&stack0xffffff70,iVar6,0);
        *piVar7 = iVar8;
        if (iVar8 != 0) {
          FUN_004aa2f0();
          FUN_004aa910(1);
          FUN_004aa890();
        }
      }
      if (*piVar7 != 0) goto LAB_006f1650;
    }
    else {
LAB_006f1650:
      if ((*(uint *)(in_ECX + 0x40) & 0x100) == 0) {
        iVar6 = FUN_004aa900();
        if (iVar6 == 0) {
          FUN_004aa390();
        }
      }
      else {
        iVar8 = FUN_004aa900();
        if (iVar8 == 1) {
          FUN_004aa2f0();
        }
        iVar8 = FUN_007f0990(*piVar5);
        afStack_a8[0] = *(float *)(iVar8 + 0x30);
        afStack_a8[1] = *(float *)(iVar8 + 0x34);
        afStack_a8[2] = *(float *)(iVar8 + 0x38);
        *(float *)(iVar6 + 0x30) = afStack_a8[0];
        *(float *)(iVar6 + 0x34) = afStack_a8[1];
        *(float *)(iVar6 + 0x38) = afStack_a8[2];
        FUN_007f18a0(iVar6);
        FUN_004aa630(iVar6);
        fStack_b0 = fStack_ac + fStack_ac;
        if (1.0 < fStack_b0) {
          fStack_b0 = 1.0;
        }
        FUN_004aa6c0(1,fStack_b0);
      }
    }
    piVar5 = piVar5 + 2;
    piVar7 = piVar7 + 1;
    fStack_b4 = (float)((int)fStack_b4 + -1);
    if (fStack_b4 == 0.0) {
      FUN_006dd130(SQRT(*(float *)(in_ECX + 0x638) * *(float *)(in_ECX + 0x638) +
                        *(float *)(in_ECX + 0x634) * *(float *)(in_ECX + 0x634) +
                        *(float *)(in_ECX + 0x630) * *(float *)(in_ECX + 0x630)));
      FUN_0059acd0();
      ExceptionList = pvStack_3c;
      return;
    }
  } while( true );
}

