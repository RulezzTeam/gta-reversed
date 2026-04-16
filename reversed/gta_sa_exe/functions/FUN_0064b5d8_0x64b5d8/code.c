/*
 * Decompiled function
 * Entry address: 0x64b5d8
 * Signature: undefined FUN_0064b5d8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0060a070 @ 0x60a070 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00532010 @ 0x532010 | (global)
 * CALLEE: FUN_0064f1e0 @ 0x64f1e0 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_0064f110 @ 0x64f110 | (global)
 * CALLEE: FUN_006478b0 @ 0x6478b0 | (global)
 * CALLEE: FUN_00647d10 @ 0x647d10 | (global)
 * CALLEE: FUN_00647950 @ 0x647950 | (global)
 * CALLEE: FUN_006d14d0 @ 0x6d14d0 | (global)
 * CALLEE: FUN_006d13a0 @ 0x6d13a0 | (global)
 * CALLEE: FUN_005e01a0 @ 0x5e01a0 | (global)
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: FUN_005e4500 @ 0x5e4500 | (global)
 * CALLEE: FUN_006d3040 @ 0x6d3040 | (global)
 * CALLEE: FUN_005e6370 @ 0x5e6370 | (global)
 * CALLEE: FUN_0064f6e0 @ 0x64f6e0 | (global)
 * CALLEE: FUN_0064f720 @ 0x64f720 | (global)
 * CALLEE: FUN_006513a0 @ 0x6513a0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * TYPE: byte | byte
 * TYPE: void * * | void
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_0064b5d8(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  byte bVar3;
  void **ppvVar4;
  char cVar5;
  void *in_EAX;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int in_ECX;
  int iVar10;
  void *pvStack_8;
  undefined1 *puStack_4;
  
  puStack_4 = &LAB_00843013;
  ExceptionList = &pvStack_8;
  ppvVar4 = &pvStack_8;
  pvStack_8 = in_EAX;
  if (((param_2[0x11b] & 0x100U) != 0) &&
     (ppvVar4 = &pvStack_8, *(int **)(in_ECX + 4) != (int *)0x0)) {
    (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
    ppvVar4 = ExceptionList;
  }
  ExceptionList = ppvVar4;
  piVar8 = param_2 + 0x163;
  if (param_2[0x163] != 0) {
    FUN_00571a00(piVar8);
  }
  *piVar8 = *(int *)(in_ECX + 0x10);
  FUN_00571b70(piVar8);
  param_2[0x157] = param_2[0x156];
  param_2[0x11b] = param_2[0x11b] | 0x100;
  cVar5 = FUN_005df8f0();
  if (cVar5 != '\0') {
    *(undefined1 *)(param_2[0x120] + 0x8d) = 1;
    FUN_0060a070();
  }
  cVar5 = FUN_005df8f0();
  if (cVar5 != '\0') {
    bVar3 = *(byte *)(*(int *)(in_ECX + 0x10) + 0x42a);
    if ((bVar3 & 2) == 0) {
      *(byte *)(*(int *)(in_ECX + 0x10) + 0x42a) = bVar3 | 2;
      uVar6 = FUN_0056e210(0xffffffff);
      FUN_00532010(6,*(undefined4 *)(in_ECX + 0x10),uVar6);
    }
  }
  if ((*(byte *)(*(int *)(in_ECX + 0x10) + 0x429) & 2) == 0) {
    iVar10 = FUN_0064f1e0(*(int *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14));
    if (((iVar10 != -1) &&
        (piVar8 = *(int **)(*(int *)(in_ECX + 0x10) + 0x464 + iVar10 * 4), piVar8 != param_2)) &&
       (piVar8 != (int *)0x0)) {
      iVar7 = FUN_00681740(0x2c0);
      if (iVar7 == 0) {
        iVar7 = FUN_00681740(0x338);
        if (iVar7 == 0) {
          iVar7 = FUN_00681740(0x2c1);
          if (iVar7 == 0) {
            iVar7 = FUN_00681740(0x33a);
            if (iVar7 == 0) {
              uVar6 = FUN_0064f110(*(int *)(in_ECX + 0x10),
                                   *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x464 + iVar10 * 4),1);
              FUN_006478b0(*(undefined4 *)(in_ECX + 0x10),uVar6);
              FUN_00647d10(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x464 + iVar10 * 4));
              FUN_00647950();
            }
          }
        }
      }
    }
  }
  else {
    iVar10 = -1;
  }
  if (*(char *)(in_ECX + 0x1c) != '\0') {
    iVar7 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14);
    if (iVar7 == 0) {
      piVar8 = (int *)(*(int *)(in_ECX + 0x10) + 4);
    }
    else {
      piVar8 = (int *)(iVar7 + 0x30);
    }
    iVar7 = piVar8[2];
    iVar2 = piVar8[1];
    if (param_2[5] == 0) {
      param_2[1] = *piVar8;
      param_2[2] = iVar2;
      param_2[3] = iVar7;
    }
    else {
      *(int *)(param_2[5] + 0x30) = *piVar8;
      *(int *)(param_2[5] + 0x34) = iVar2;
      *(int *)(param_2[5] + 0x38) = iVar7;
    }
  }
  if (iVar10 == -1) {
    FUN_006d13a0(param_2);
  }
  else {
    FUN_006d14d0(param_2,iVar10);
  }
  FUN_005e01a0();
  FUN_005dec00(0);
  (**(code **)(*param_2 + 0x5c))();
  param_2[7] = param_2[7] & 0xfffffffe;
  if (*(short *)(*(int *)(in_ECX + 0x10) + 0x45c) == -1) {
    *(undefined2 *)(*(int *)(in_ECX + 0x10) + 0x45c) = 15000;
  }
  FUN_005e4500(0x32);
  if (*(char *)(in_ECX + 0x1d) != '\0') {
    FUN_006d3040(*(char *)(in_ECX + 0x1d));
  }
  if (*(char *)(in_ECX + 0x1e) != '\0') {
    pcVar1 = (char *)(*(int *)(in_ECX + 0x10) + 0x485);
    *pcVar1 = *pcVar1 - *(char *)(in_ECX + 0x1e);
  }
  FUN_005e6370(0);
  if ((*(byte *)(*(int *)(in_ECX + 0x10) + 0x429) & 2) == 0) {
    uVar9 = param_2[0x11b] | 0x2000;
  }
  else {
    uVar9 = param_2[0x11b] & 0xffffdfff;
  }
  param_2[0x11b] = uVar9;
  FUN_0064f6e0(param_2);
  FUN_0064f720(*(undefined4 *)(in_ECX + 0x10),param_2,0);
  if (*(char *)(in_ECX + 0x1c) == '\0') {
    FUN_006513a0(param_2,*(undefined4 *)(in_ECX + 0x10),0);
  }
  iVar10 = FUN_0061a5a0(0x60);
  if (iVar10 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_0063c340(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x18),0);
  }
  FUN_00681af0(uVar6,4,0);
  ExceptionList = pvStack_8;
  return 1;
}

