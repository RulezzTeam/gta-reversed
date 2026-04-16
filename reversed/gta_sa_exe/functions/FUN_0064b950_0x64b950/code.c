/*
 * Decompiled function
 * Entry address: 0x64b950
 * Signature: undefined FUN_0064b950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_0064f110 @ 0x64f110 | (global)
 * CALLEE: FUN_006478b0 @ 0x6478b0 | (global)
 * CALLEE: FUN_00647d10 @ 0x647d10 | (global)
 * CALLEE: FUN_00647950 @ 0x647950 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f69c0 @ 0x5f69c0 | (global)
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: thunk_FUN_0156dc10 @ 0x48e1c0 | (global)
 * CALLEE: FUN_004adfd0 @ 0x4adfd0 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * CALLEE: FUN_004ae070 @ 0x4ae070 | (global)
 * CALLEE: FUN_006d16a0 @ 0x6d16a0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0060a070 @ 0x60a070 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00532010 @ 0x532010 | (global)
 * CALLEE: FUN_005e01a0 @ 0x5e01a0 | (global)
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005e4500 @ 0x5e4500 | (global)
 * CALLEE: FUN_006d3040 @ 0x6d3040 | (global)
 * CALLEE: FUN_0064f6e0 @ 0x64f6e0 | (global)
 * CALLEE: FUN_0064f720 @ 0x64f720 | (global)
 * CALLEE: FUN_005e6370 @ 0x5e6370 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_006d2370 @ 0x6d2370 | (global)
 * CALLEE: FUN_004b1740 @ 0x4b1740 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 | undefined1
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

undefined4 FUN_0064b950(int *param_1)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  byte bVar8;
  int in_ECX;
  undefined1 *puVar9;
  undefined1 auStack_38 [17];
  undefined1 uStack_27;
  undefined1 auStack_20 [20];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843059;
  pvStack_c = ExceptionList;
  piVar6 = param_1 + 0x163;
  ExceptionList = &pvStack_c;
  if (*piVar6 != 0) {
    ExceptionList = &pvStack_c;
    FUN_00571a00(piVar6);
  }
  *piVar6 = *(int *)(in_ECX + 0x10);
  FUN_00571b70(piVar6);
  piVar6 = *(int **)(*(int *)(in_ECX + 0x10) + 0x460);
  if ((((piVar6 != param_1) && (piVar6 != (int *)0x0)) && (iVar4 = FUN_00681740(0x2c0), iVar4 == 0))
     && (((iVar4 = FUN_00681740(0x338), iVar4 == 0 && (iVar4 = FUN_00681740(0x2c1), iVar4 == 0)) &&
         (iVar4 = FUN_00681740(0x33a), iVar4 == 0)))) {
    uVar5 = FUN_0064f110(*(int *)(in_ECX + 0x10),*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x460),1)
    ;
    FUN_006478b0(*(undefined4 *)(in_ECX + 0x10),uVar5);
    uStack_27 = 1;
    uStack_4 = 0;
    FUN_00647d10(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x460));
    uStack_4 = 0xffffffff;
    FUN_00647950();
  }
  param_1[0x157] = param_1[0x156];
  if (*(char *)(in_ECX + 0x18) != '\0') {
    iVar4 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14);
    if (iVar4 == 0) {
      piVar6 = (int *)(*(int *)(in_ECX + 0x10) + 4);
    }
    else {
      piVar6 = (int *)(iVar4 + 0x30);
    }
    iVar4 = piVar6[2];
    iVar2 = piVar6[1];
    if (param_1[5] == 0) {
      param_1[1] = *piVar6;
      param_1[2] = iVar2;
      param_1[3] = iVar4;
    }
    else {
      *(int *)(param_1[5] + 0x30) = *piVar6;
      *(int *)(param_1[5] + 0x34) = iVar2;
      *(int *)(param_1[5] + 0x38) = iVar4;
    }
  }
  iVar4 = FUN_005f7e80(param_1);
  if (((iVar4 != 0) && (cVar3 = FUN_005f69c0(param_1), cVar3 != '\0')) &&
     (*(int *)(iVar4 + 0x34) == 0)) {
    iVar4 = FUN_004b5620(0x18);
    uStack_4 = 1;
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = thunk_FUN_0156dc10(*(undefined4 *)(in_ECX + 0x10));
    }
    uStack_4 = 0xffffffff;
    FUN_004adfd0(param_1,uVar5);
    uStack_4 = 2;
    FUN_005f7470(auStack_38);
    uStack_4 = 0xffffffff;
    FUN_004ae070();
  }
  FUN_006d16a0(param_1);
  param_1[0x11b] = param_1[0x11b] | 0x100;
  cVar3 = FUN_005df8f0();
  if (cVar3 != '\0') {
    *(undefined1 *)(param_1[0x120] + 0x8d) = 1;
    FUN_0060a070();
  }
  cVar3 = FUN_005df8f0();
  if (cVar3 != '\0') {
    bVar8 = *(byte *)(*(int *)(in_ECX + 0x10) + 0x42a);
    if ((bVar8 & 2) == 0) {
      *(byte *)(*(int *)(in_ECX + 0x10) + 0x42a) = bVar8 | 2;
      uVar5 = FUN_0056e210(0xffffffff);
      FUN_00532010(6,*(undefined4 *)(in_ECX + 0x10),uVar5);
    }
  }
  FUN_005e01a0();
  FUN_005dec00(0);
  (**(code **)(*param_1 + 0x5c))();
  param_1[7] = param_1[7] & 0xfffffffe;
  if (*(short *)(*(int *)(in_ECX + 0x10) + 0x45c) == -1) {
    *(undefined2 *)(*(int *)(in_ECX + 0x10) + 0x45c) = 15000;
  }
  iVar4 = *(int *)(in_ECX + 0x10);
  if ((*(byte *)(iVar4 + 0x42d) & 2) == 0) {
    bVar8 = *(byte *)(iVar4 + 0x428) | 0x10;
  }
  else {
    bVar8 = *(byte *)(iVar4 + 0x428) & 0xef;
  }
  *(byte *)(iVar4 + 0x428) = bVar8;
  FUN_005e4500(0x32);
  cVar3 = FUN_005df8f0();
  iVar4 = *(int *)(in_ECX + 0x10);
  if (cVar3 == '\0') {
    if (((*(byte *)(iVar4 + 0x36) & 0xf8) != 0x10) || ((char)param_1[0x121] == '\x02')) {
      if (*(int *)(iVar4 + 0x594) != 6) {
        bVar8 = *(byte *)(iVar4 + 0x36) & 7 | 0x18;
        goto LAB_0064bc65;
      }
      *(byte *)(iVar4 + 0x36) = *(byte *)(iVar4 + 0x36) & 7 | 0x38;
    }
  }
  else {
    bVar8 = *(byte *)(iVar4 + 0x36) & 7;
LAB_0064bc65:
    *(byte *)(iVar4 + 0x36) = bVar8;
  }
  if (*(char *)(in_ECX + 0x19) != '\0') {
    FUN_006d3040(*(char *)(in_ECX + 0x19));
  }
  if (*(char *)(in_ECX + 0x1a) != '\0') {
    pcVar1 = (char *)(*(int *)(in_ECX + 0x10) + 0x485);
    *pcVar1 = *pcVar1 - *(char *)(in_ECX + 0x1a);
  }
  FUN_0064f6e0(param_1);
  FUN_0064f720(*(undefined4 *)(in_ECX + 0x10),param_1,1);
  FUN_005e6370(0);
  if (((*(byte *)(*(int *)(in_ECX + 0x10) + 0x429) & 2) == 0) ||
     (*(short *)(*(int *)(in_ECX + 0x10) + 0x22) == 0x1af)) {
    uVar7 = param_1[0x11b] | 0x2000;
  }
  else {
    uVar7 = param_1[0x11b] & 0xffffdfff;
  }
  param_1[0x11b] = uVar7;
  if (*(char *)(in_ECX + 0x18) == '\0') {
    iVar4 = FUN_0061a5a0(0x60);
    uStack_4 = 3;
    if (iVar4 != 0) {
      uVar5 = FUN_0063c340(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14),0);
      goto LAB_0064bd38;
    }
  }
  else {
    iVar4 = FUN_0061a5a0(0x60);
    uStack_4 = 4;
    if (iVar4 != 0) {
      uVar5 = FUN_0063c340(*(undefined4 *)(in_ECX + 0x10),0,0);
      goto LAB_0064bd38;
    }
  }
  uVar5 = 0;
LAB_0064bd38:
  uStack_4 = 0xffffffff;
  FUN_00681af0(uVar5,4,0);
  cVar3 = FUN_005df8f0();
  if (((cVar3 != '\0') && (*(int *)(in_ECX + 0x10) != 0)) && (cVar3 = FUN_006d2370(), cVar3 != '\0')
     ) {
    FUN_004b1740(param_1,*(undefined4 *)(in_ECX + 0x10));
    puVar9 = auStack_20;
    uVar5 = 0;
    uStack_4 = 5;
    FUN_004aba50(puVar9,0);
    FUN_004ab420(puVar9,uVar5);
    uStack_4 = 0xffffffff;
    FUN_004b17f0();
  }
  ExceptionList = pvStack_c;
  return 1;
}

