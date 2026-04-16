/*
 * Decompiled function
 * Entry address: 0x61cba0
 * Signature: undefined FUN_0061cba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00600f30 @ 0x600f30 | (global)
 * CALLEE: FUN_0061c650 @ 0x61c650 | (global)
 * CALLEE: FUN_004e2bb0 @ 0x4e2bb0 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0061c740 @ 0x61c740 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005f13f0 @ 0x5f13f0 | (global)
 * CALLEE: FUN_0073a530 @ 0x73a530 | (global)
 * CALLEE: FUN_004e69f0 @ 0x4e69f0 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_005e05b0 @ 0x5e05b0 | (global)
 * CALLEE: FUN_004aba50 @ 0x4aba50 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_0049eb00 @ 0x49eb00 | (global)
 * CALLEE: FUN_005dea00 @ 0x5dea00 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: short | short
 */

int FUN_0061cba0(float param_1,int param_2,undefined4 param_3,undefined4 param_4,short param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int in_ECX;
  float *pfVar8;
  undefined1 *puVar9;
  float fStack_78;
  float fStack_74;
  undefined4 *puStack_70;
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  void *pvStack_28;
  undefined4 uStack_20;
  uint uStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f358;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar1 = FUN_005df8f0();
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_00681720();
    iVar3 = (**(code **)(*piVar2 + 0x10))();
    if (iVar3 == 0xcd) {
      ExceptionList = pvStack_c;
      return 0;
    }
  }
  puStack_70 = (undefined4 *)0x61cc09;
  iVar3 = FUN_00600f30();
  if (iVar3 != 0) {
    puStack_70 = (undefined4 *)(uint)*(byte *)(in_ECX + 0x25);
    fStack_74 = (float)(uint)*(byte *)(in_ECX + 0x24);
    fStack_78 = param_1;
    iVar3 = param_2;
    FUN_00600f30(param_2);
    cVar1 = FUN_0061c650(iVar3);
    if (cVar1 != '\0') {
      iVar3 = *(char *)(in_ECX + 0x24) + -4;
      puStack_70 = (undefined4 *)0x0;
      fStack_74 = 0.0;
      fStack_78 = 0.0;
      FUN_004e2bb0((&DAT_00c17140)[iVar3 * 0x22 + (int)*(char *)(in_ECX + 0x25)],0xc1100000,
                   0x3f800000,param_2);
      if (*(char *)(in_ECX + 0x24) != '\x05') {
        ExceptionList = pvStack_28;
        return 0;
      }
      cVar1 = *(char *)(in_ECX + 0x25);
      if (cVar1 < '\0') {
        ExceptionList = pvStack_28;
        return 0;
      }
      if ('\x02' < cVar1) {
        ExceptionList = pvStack_28;
        return 0;
      }
      FUN_004e2bb0((&DAT_00c17140)[iVar3 * 0x22 + (int)cVar1],0xc1100000,0x3f800000,param_2,0,0,
                   *(undefined4 *)(&DAT_008d2e3c + cVar1 * 4));
      ExceptionList = pvStack_28;
      return 0;
    }
  }
  fStack_74 = *(float *)(*(char *)((int)param_1 + 0x718) * 0x1c + 0x5a0 + (int)param_1);
  puStack_70 = (undefined4 *)0x1;
  fStack_78 = 8.981527e-39;
  FUN_00743c60();
  iVar3 = *(char *)(in_ECX + 0x24) + -4;
  puStack_70 = (undefined4 *)param_1;
  fStack_74 = 8.981569e-39;
  FUN_0061c740();
  puStack_70 = (undefined4 *)0x61ccfb;
  uVar4 = FUN_00821b40();
  *(undefined1 *)(in_ECX + 0x14) = 0xff;
  if (*(int *)((int)param_1 + 0x14) == 0) {
    puStack_70 = (undefined4 *)((int)param_1 + 4);
  }
  else {
    puStack_70 = (undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x30);
  }
  fStack_74 = (float)param_2;
  fStack_78 = 8.981618e-39;
  fVar5 = (float)FUN_005f13f0();
  fStack_78 = fVar5;
  FUN_0073a530(param_2,param_1,
               *(undefined4 *)(*(char *)((int)param_1 + 0x718) * 0x1c + 0x5a0 + (int)param_1),uVar4,
               (int)param_5);
  if (*(int *)(*(char *)((int)param_1 + 0x718) * 0x1c + 0x5a0 + (int)param_1) == 9) {
    puStack_70 = (undefined4 *)0x9b;
    fStack_74 = 8.981751e-39;
    FUN_004e69f0();
  }
  if (fVar5 == 0.0) {
    if (((*(char *)(in_ECX + 0x24) == '\x05') && (cVar1 = *(char *)(in_ECX + 0x25), -1 < cVar1)) &&
       (cVar1 < '\x03')) {
      puStack_70 = (undefined4 *)0x0;
      fStack_74 = 0.0;
      fStack_78 = 0.0;
      FUN_004e2bb0((&DAT_00c1712c)[iVar3 * 0x22 + (int)cVar1],0,0x3f800000,param_2);
      iVar6 = (int)*(char *)(in_ECX + 0x25);
      uVar4 = (&DAT_00c1712c)[iVar3 * 0x22 + iVar6];
      goto LAB_0061ce84;
    }
    if ((*(char *)(in_ECX + 0x24) == '\a') && (*(char *)(in_ECX + 0x25) == '\x01')) {
      puStack_70 = (undefined4 *)DAT_008d2e40;
      fStack_74 = 0.0;
      fStack_78 = 0.0;
      FUN_004e2bb0((&DAT_00c17130)[iVar3 * 0x22],0,0x3f800000,param_2);
      puStack_70 = (undefined4 *)0x61ce19;
      puStack_70 = (undefined4 *)FUN_00821b40();
      uVar4 = (&DAT_00c1712c)[iVar3 * 0x22 + (int)*(char *)(in_ECX + 0x25)];
    }
    else {
      uVar4 = (&DAT_00c1712c)[iVar3 * 0x22 + (int)*(char *)(in_ECX + 0x25)];
      puStack_70 = (undefined4 *)0x0;
    }
  }
  else {
    puStack_70 = (undefined4 *)0x0;
    fStack_74 = 0.0;
    fStack_78 = 0.0;
    FUN_004e2bb0((&DAT_00c17140)[iVar3 * 0x22 + (int)*(char *)(in_ECX + 0x25)],0,0x3f800000,param_2)
    ;
    if (((*(char *)(in_ECX + 0x24) != '\x05') || (cVar1 = *(char *)(in_ECX + 0x25), cVar1 < '\0'))
       || ('\x02' < cVar1)) goto LAB_0061cea4;
    iVar6 = (int)cVar1;
    uVar4 = (&DAT_00c17140)[iVar3 * 0x22 + iVar6];
LAB_0061ce84:
    puStack_70 = *(undefined4 **)(&DAT_008d2e3c + iVar6 * 4);
  }
  fStack_74 = 0.0;
  fStack_78 = 0.0;
  FUN_004e2bb0(uVar4,0,0x3f800000,param_2);
LAB_0061cea4:
  puStack_70 = (undefined4 *)0x61ceab;
  cVar1 = FUN_005df8f0();
  if (cVar1 != '\0') {
    puStack_70 = (undefined4 *)0x0;
    fStack_74 = 0.0;
    fStack_78 = 0.0;
    FUN_005effe0(0x59,0,0x3f800000);
  }
  puStack_70 = &uStack_50;
  fStack_74 = -NAN;
  fStack_78 = 55.0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  FUN_005e05b0(param_1);
  puVar9 = auStack_54;
  uVar4 = 0;
  uStack_20 = 0;
  FUN_004aba50(puVar9,0);
  FUN_004ab420(puVar9,uVar4);
  cVar1 = *(char *)(in_ECX + 0x24);
  if ((((cVar1 == '\b') || (cVar1 == '\t')) || (cVar1 == '\n')) ||
     ((cVar1 == '\v' || (cVar1 == '\f')))) {
    iVar3 = 100;
  }
  else if ((cVar1 == '\x04') && (*(char *)(in_ECX + 0x25) == '\x04')) {
    iVar3 = -1;
  }
  else {
    iVar3 = FUN_00821b40();
  }
  uStack_14 = _rand();
  uStack_14 = uStack_14 & 0xffff;
  iVar6 = FUN_00821b40();
  if (iVar6 < iVar3) {
    if (*(int *)(param_2 + 0x14) == 0) {
      pfVar7 = (float *)(param_2 + 4);
    }
    else {
      pfVar7 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
    }
    if (*(int *)((int)param_1 + 0x14) == 0) {
      pfVar8 = (float *)((int)param_1 + 4);
    }
    else {
      pfVar8 = (float *)(*(int *)((int)param_1 + 0x14) + 0x30);
    }
    puStack_70 = (undefined4 *)(pfVar8[2] - pfVar7[2]);
    fStack_74 = pfVar8[1] - pfVar7[1];
    fStack_78 = *pfVar8 - *pfVar7;
    FUN_0059c910();
    cVar1 = FUN_005e0170();
    if (cVar1 == '\0') {
      fStack_78 = 0.0;
      fStack_74 = 0.0;
      puStack_70 = (undefined4 *)0x40000000;
    }
    cVar1 = *(char *)(in_ECX + 0x24);
    uVar4 = 8;
    if ((((cVar1 == '\b') || (cVar1 == '\t')) || (cVar1 == '\n')) ||
       ((cVar1 == '\v' || (cVar1 == '\f')))) {
      uVar4 = 0x10;
      cVar1 = FUN_005e0170();
      if (cVar1 != '\0') {
        fStack_78 = fStack_78 * 1.5;
        fStack_74 = fStack_74 * 1.5;
        puStack_70 = (undefined4 *)((float)puStack_70 * 1.5);
      }
    }
    FUN_0049eb00(&stack0xffffffa0,&fStack_78,uVar4,*(undefined4 *)(param_2 + 300));
  }
  uStack_20 = 0xffffffff;
  if ((char)puStack_8 == '\0') {
    FUN_005dea00();
    ExceptionList = pvStack_28;
    return 0;
  }
  FUN_005dea00();
  ExceptionList = pvStack_28;
  return param_2;
}

