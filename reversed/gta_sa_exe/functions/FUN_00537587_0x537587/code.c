/*
 * Decompiled function
 * Entry address: 0x537587
 * Signature: undefined FUN_00537587(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0040f030 @ 0x40f030 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * CALLEE: thunk_FUN_01567850 @ 0x40ee70 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int * | int
 * TYPE: short * | short
 * TYPE: char * | char
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_00537587(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined2 uVar4;
  void *pvVar5;
  short *psVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  char *pcVar12;
  short *psVar13;
  int *piVar14;
  int iStack_c;
  short sStack_8;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  param_4[9] = *param_3;
  param_4[6] = param_3[1];
  param_4[7] = param_3[2];
  param_4[8] = param_3[3];
  *param_4 = param_3[4];
  param_4[1] = param_3[5];
  param_4[2] = param_3[6];
  param_4[3] = param_3[7];
  param_4[4] = param_3[8];
  param_4[5] = param_3[9];
  pvVar5 = operator_new(0x30);
  if (pvVar5 == (void *)0x0) {
    psVar6 = (short *)0x0;
  }
  else {
    psVar6 = (short *)FUN_0040f030();
  }
  param_4[0xb] = psVar6;
  sVar2 = *(short *)(param_3 + 10);
  pcVar12 = (char *)(param_3 + 0xb);
  *psVar6 = sVar2;
  if (sVar2 < 1) {
    psVar6[4] = 0;
    psVar6[5] = 0;
  }
  else {
    uVar7 = FUN_0072f420(sVar2 * 0x14,0);
    iVar10 = 0;
    *(undefined4 *)(psVar6 + 4) = uVar7;
    if (0 < *psVar6) {
      do {
        FUN_0040fd10(*(undefined4 *)pcVar12,pcVar12 + 4,pcVar12[0x10],pcVar12[0x11],pcVar12[0x13]);
        pcVar12 = pcVar12 + 0x14;
        iVar10 = iVar10 + 1;
      } while (iVar10 < *psVar6);
    }
  }
  cVar1 = *pcVar12;
  psVar13 = (short *)(pcVar12 + 4);
  *(char *)(psVar6 + 3) = cVar1;
  if (cVar1 < '\x01') {
    psVar6[8] = 0;
    psVar6[9] = 0;
  }
  else {
    psVar13 = psVar13 + cVar1 * 0xc;
  }
  *(undefined1 *)(psVar6 + 3) = 0;
  psVar6[8] = 0;
  psVar6[9] = 0;
  sVar2 = *psVar13;
  piVar14 = (int *)(psVar13 + 2);
  psVar6[1] = sVar2;
  if (sVar2 < 1) {
    psVar6[6] = 0;
    psVar6[7] = 0;
  }
  else {
    uVar7 = FUN_0072f420(sVar2 * 0x1c,0);
    iVar10 = 0;
    *(undefined4 *)(psVar6 + 6) = uVar7;
    if (0 < psVar6[1]) {
      do {
        thunk_FUN_01567850(piVar14,piVar14 + 3,(char)piVar14[6],*(char *)((int)piVar14 + 0x19),
                           *(char *)((int)piVar14 + 0x1b));
        piVar14 = piVar14 + 7;
        iVar10 = iVar10 + 1;
      } while (iVar10 < psVar6[1]);
    }
  }
  iVar9 = 0;
  iVar10 = *piVar14;
  piVar14 = piVar14 + 1;
  if (iVar10 < 1) {
    psVar6[10] = 0;
    psVar6[0xb] = 0;
  }
  else {
    uVar7 = FUN_0072f420(iVar10 * 6,0);
    *(undefined4 *)(psVar6 + 10) = uVar7;
    iVar8 = 0;
    param_3 = (undefined4 *)0x0;
    if (3 < iVar10) {
      iStack_c = 3;
      do {
        puVar11 = (undefined2 *)(*(int *)(psVar6 + 10) + iVar9);
        uVar4 = FUN_00821b40();
        *puVar11 = uVar4;
        uVar4 = FUN_00821b40();
        puVar11[1] = uVar4;
        uVar4 = FUN_00821b40();
        puVar11[2] = uVar4;
        puVar11 = (undefined2 *)(*(int *)(psVar6 + 10) + 6 + iVar9);
        uVar4 = FUN_00821b40();
        *puVar11 = uVar4;
        uVar4 = FUN_00821b40();
        puVar11[1] = uVar4;
        uVar4 = FUN_00821b40();
        puVar11[2] = uVar4;
        puVar11 = (undefined2 *)(*(int *)(psVar6 + 10) + 0xc + iVar9);
        uVar4 = FUN_00821b40();
        *puVar11 = uVar4;
        uVar4 = FUN_00821b40();
        puVar11[1] = uVar4;
        uVar4 = FUN_00821b40();
        puVar11[2] = uVar4;
        puVar11 = (undefined2 *)(*(int *)(psVar6 + 10) + iVar9 + 0x12);
        uVar4 = FUN_00821b40();
        *puVar11 = uVar4;
        uVar4 = FUN_00821b40();
        puVar11[1] = uVar4;
        uVar4 = FUN_00821b40();
        iVar8 = (int)param_3 + 4;
        puVar11[2] = uVar4;
        iStack_c = iStack_c + 4;
        iVar9 = iVar9 + 0x18;
        piVar14 = piVar14 + 0xc;
        param_3 = (undefined4 *)iVar8;
      } while (iStack_c < iVar10);
    }
    if (iVar8 < iVar10) {
      iVar9 = iVar8 * 6;
      param_3 = (undefined4 *)(iVar10 - iVar8);
      do {
        puVar11 = (undefined2 *)(*(int *)(psVar6 + 10) + iVar9);
        uVar4 = FUN_00821b40();
        *puVar11 = uVar4;
        uVar4 = FUN_00821b40();
        puVar11[1] = uVar4;
        uVar4 = FUN_00821b40();
        puVar11[2] = uVar4;
        piVar14 = piVar14 + 3;
        iVar9 = iVar9 + 6;
        param_3 = (undefined4 *)((int)param_3 + -1);
      } while (param_3 != (undefined4 *)0x0);
    }
  }
  sVar2 = (short)*piVar14;
  piVar14 = piVar14 + 1;
  psVar6[2] = sVar2;
  if (sVar2 < 1) {
    psVar6[0xc] = 0;
    psVar6[0xd] = 0;
  }
  else {
    uVar7 = FUN_0072f420((int)sVar2 << 3,0);
    iVar10 = 0;
    *(undefined4 *)(psVar6 + 0xc) = uVar7;
    if (0 < psVar6[2]) {
      do {
        iVar9 = piVar14[2];
        cVar1 = *(char *)((int)piVar14 + 0xf);
        iVar3 = piVar14[3];
        iVar8 = piVar14[1];
        psVar13 = (short *)(*(int *)(psVar6 + 0xc) + iVar10 * 8);
        *psVar13 = (short)*piVar14;
        param_3._0_2_ = (short)iVar8;
        psVar13[1] = (short)param_3;
        sStack_8 = (short)iVar9;
        psVar13[2] = sStack_8;
        *(char *)(psVar13 + 3) = (char)iVar3;
        *(char *)((int)psVar13 + 7) = cVar1;
        iVar10 = iVar10 + 1;
        piVar14 = piVar14 + 4;
      } while (iVar10 < psVar6[2]);
    }
    psVar6[2] = (short)iVar10;
  }
  *(byte *)((int)psVar6 + 7) = *(byte *)((int)psVar6 + 7) & 0xfb;
  psVar6[0x16] = 0;
  psVar6[0x17] = 0;
  psVar6[0x14] = 0;
  psVar6[0x15] = 0;
  *(undefined4 *)(param_4[0xb] + 0x24) = 0;
  if (((*psVar6 != 0) || (psVar6[1] != 0)) || (psVar6[2] != 0)) {
    *(byte *)((int)param_4 + 0x29) = *(byte *)((int)param_4 + 0x29) | 1;
  }
  ExceptionList = pvStack_4;
  return;
}

