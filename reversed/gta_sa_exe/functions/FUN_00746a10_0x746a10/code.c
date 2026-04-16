/*
 * Decompiled function
 * Entry address: 0x746a10
 * Signature: undefined FUN_00746a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006195a0 @ 0x6195a0 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int *[2] | int *[2
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: uint[3] | uint[3
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00746a10(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_EBX;
  int *piVar3;
  undefined4 *puVar4;
  int **ppiVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  int *apiStack_120 [2];
  int aiStack_114 [2];
  int iStack_10c;
  int iStack_100;
  uint auStack_c [3];
  
  piVar3 = (int *)0x0;
  if (param_1 == 0) {
    piVar3 = (int *)(DAT_00c17054 + 0x20);
  }
  else if (param_1 == 1) {
    piVar3 = (int *)(DAT_00c17054 + 0x24);
  }
  apiStack_120[1] = (int *)*piVar3;
  if (apiStack_120[1] != (int *)0x0) {
    apiStack_120[0] = (int *)0x746a4a;
    iVar2 = (**(code **)(*apiStack_120[1] + 100))();
    if (iVar2 < 0) {
      apiStack_120[0] = (int *)*piVar3;
      iVar2 = (**(code **)(*apiStack_120[0] + 0x1c))();
      while (iVar2 == -0x7ff8ffe2) {
        iVar2 = (**(code **)(*(int *)*piVar3 + 0x1c))((int *)*piVar3);
      }
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*(int *)*piVar3 + 100))((int *)*piVar3);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    apiStack_120[0] = aiStack_114;
    iVar2 = (**(code **)(*(int *)*piVar3 + 0x24))((int *)*piVar3,0x110);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = 0x44;
    if (DAT_00b70198 == '\x01') {
      ppiVar5 = apiStack_120;
      puVar4 = &DAT_00b7019c;
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *ppiVar5;
        ppiVar5 = ppiVar5 + 1;
        puVar4 = puVar4 + 1;
      }
      ppiVar5 = apiStack_120;
      puVar4 = &DAT_00b702ac;
      for (iVar2 = 0x44; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *ppiVar5;
        ppiVar5 = ppiVar5 + 1;
        puVar4 = puVar4 + 1;
      }
      DAT_00b70198 = '\0';
    }
    else {
      puVar4 = &DAT_00b702ac;
      puVar6 = &DAT_00b7019c;
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      ppiVar5 = apiStack_120;
      puVar4 = &DAT_00b702ac;
      for (iVar2 = 0x44; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *ppiVar5;
        ppiVar5 = ppiVar5 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    FUN_006195a0(0x20,auStack_c);
    if (*piVar3 != 0) {
      _DAT_00c8cfb8 = (float)(int)apiStack_120[0] * 0.0005;
      _DAT_00c8cfbc = (float)(int)apiStack_120[1] * 0.0005;
      if ((short)iStack_100 != -1) {
        fVar7 = (float10)iStack_100;
        if (iStack_100 < 0) {
          fVar7 = fVar7 + (float10)4.2949673e+09;
        }
        fVar7 = fVar7 * (float10)0.01 * (float10)0.017453292;
        fVar8 = (float10)fsin(fVar7);
        _DAT_00c8cfb8 = (float)fVar8;
        fVar7 = (float10)fcos(fVar7);
        _DAT_00c8cfbc = (float)(fVar7 * (float10)-1.0);
      }
      if (((&DAT_00c9214a)[auStack_c[0] * 0x10] != '\0') &&
         ((&DAT_00c92149)[auStack_c[0] * 0x10] != '\0')) {
        _DAT_00c8cfb0 = (float)unaff_EBX * 0.0005;
        _DAT_00c8cfb4 = (float)iStack_10c * 0.0005;
      }
    }
    auStack_c[0] = (uint)(DAT_00b73400 != '\0');
    FUN_006195a0(0x20,auStack_c);
    FUN_006195a0(0x1f,auStack_c);
    auStack_c[0] = (uint)(DAT_00b73400 != '\0');
    iVar2 = FUN_0053fb70(auStack_c[0]);
    if (0.3 < ABS(_DAT_00c8cfb8)) {
      if (DAT_00ba67f9 != '\0') {
        _DAT_00c8cfb8 = -_DAT_00c8cfb8;
      }
      if (DAT_00ba67fd == '\0') {
        uVar1 = FUN_00821b40();
        *(undefined2 *)(iVar2 + 0xa8) = uVar1;
      }
      else {
        uVar1 = FUN_00821b40();
        *(undefined2 *)(iVar2 + 0xaa) = uVar1;
      }
    }
    if (0.3 < ABS(_DAT_00c8cfbc)) {
      if (DAT_00ba67fa != '\0') {
        _DAT_00c8cfbc = -_DAT_00c8cfbc;
      }
      if (DAT_00ba67fd == '\0') {
        uVar1 = FUN_00821b40();
        *(undefined2 *)(iVar2 + 0xaa) = uVar1;
      }
      else {
        uVar1 = FUN_00821b40();
        *(undefined2 *)(iVar2 + 0xa8) = uVar1;
      }
    }
    if (0.3 < ABS(_DAT_00c8cfb0)) {
      if (DAT_00ba67fb != '\0') {
        _DAT_00c8cfb0 = -_DAT_00c8cfb0;
      }
      if (DAT_00ba67fe == '\0') {
        uVar1 = FUN_00821b40();
        *(undefined2 *)(iVar2 + 0xac) = uVar1;
      }
      else {
        uVar1 = FUN_00821b40();
        *(undefined2 *)(iVar2 + 0xae) = uVar1;
      }
    }
    if (0.3 < ABS(_DAT_00c8cfb4)) {
      if (DAT_00ba67fc != '\0') {
        _DAT_00c8cfb4 = -_DAT_00c8cfb4;
      }
      if (DAT_00ba67fe == '\0') {
        uVar1 = FUN_00821b40();
        *(undefined2 *)(iVar2 + 0xae) = uVar1;
        return 0;
      }
      uVar1 = FUN_00821b40();
      *(undefined2 *)(iVar2 + 0xac) = uVar1;
    }
  }
  return 0;
}

