/*
 * Decompiled function
 * Entry address: 0x1158670
 * Signature: undefined FUN_01158670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01138bd0 @ 0x1138bd0 | (global)
 * CALLEE: ? @ (ram, 0x155794e, 4) | (global)
 * CALLEE: ? @ (unique, 0x100002b8, 4) | (global)
 * CALLEE: ? @ (ram, 0x155784e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557952, 4) | (global)
 * CALLEE: FUN_01158600 @ 0x1158600 | (global)
 * CALLEE: ? @ (ram, 0x1557946, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4[3] | undefined4[3
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 */

undefined4 FUN_01158670(char param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  uint uVar8;
  int unaff_EDI;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puStack_86c;
  undefined4 uStack_868;
  undefined4 *puStack_864;
  undefined4 auStack_854 [3];
  undefined1 auStack_848 [28];
  undefined1 auStack_82c [8];
  undefined1 auStack_824 [4];
  int iStack_820;
  int iStack_81c;
  int iStack_818;
  undefined1 auStack_814 [12];
  undefined4 auStack_808 [10];
  undefined1 auStack_7e0 [2012];
  
  puStack_864 = (undefined4 *)PTR_DAT_014cac94;
  uStack_868 = (undefined4 *)0x115868a;
  iVar3 = FUN_01138bd0();
  if (iVar3 == 0) {
    auStack_854[0] = 0;
  }
  else {
    puStack_864 = auStack_854;
    uStack_868 = (undefined4 *)0x20019;
    puStack_86c = (undefined1 *)0x0;
    iVar3 = (*DAT_0155794e)(0x80000002,s_SYSTEM_MountedDevices_01545864);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
  }
  *(char *)(param_3 + 4) = param_1;
  pcVar2 = DAT_0155785a;
  puStack_86c = auStack_848;
  puVar9 = auStack_808;
  for (iVar3 = 0x200; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  uStack_868 = (undefined4 *)&DAT_01545860;
  param_3[2] = 3;
  param_3[3] = 0;
  *(undefined1 *)((int)param_3 + 0x11) = 0;
  puStack_864 = (undefined4 *)(int)param_1;
  (*pcVar2)();
  puStack_864 = (undefined4 *)0x800;
  uStack_868 = auStack_808;
  puStack_86c = auStack_848;
  (*DAT_0155784e)();
  (*pcVar2)(param_3 + 0xc,&DAT_0154585c,auStack_814);
  if (unaff_EDI == 0) {
    param_3[0x10] = 0;
    param_3[0x11] = 0;
    param_3[0x12] = 0;
    param_3[0x13] = 0;
    param_3[0x14] = 0;
    param_3[0x15] = 0;
    param_3[0x18] = 0;
    param_3[0x19] = 0;
    param_3[0x1a] = 0;
    param_3[0x1b] = 0;
    param_3[0x1d] = 0;
  }
  else {
    (*pcVar2)(auStack_854,s__DosDevices__c__0154584c,(int)param_1);
    puVar10 = auStack_814;
    puVar11 = &stack0xfffff7a8;
    iVar3 = (*DAT_01557952)(unaff_EDI,auStack_854,0,puVar11,puVar10,&stack0xfffff7a4);
    if (iVar3 == 0) {
      puVar4 = (undefined1 *)0x0;
      if (puVar10 != (undefined1 *)0x0) {
        do {
          puVar1 = auStack_82c + (int)puVar4;
          uVar8 = (uint)puVar4 >> 1;
          puVar4 = puVar4 + 2;
          *(undefined1 *)((int)&puStack_86c + uVar8) = *puVar1;
        } while (puVar4 < puVar10);
      }
      pcVar6 = (char *)(param_3 + 0x10);
      pcVar5 = pcVar6;
      if ((char)uStack_868 != '#') {
        cVar7 = (char)uStack_868;
        do {
          *pcVar5 = cVar7;
          cVar7 = pcVar5[(int)&uStack_868 + (1 - (int)pcVar6)];
          pcVar5 = pcVar5 + 1;
        } while (cVar7 != '#');
      }
      *pcVar5 = '\0';
    }
    else {
      param_3[0x10] = 0;
      param_3[0x11] = 0;
      param_3[0x12] = 0;
      param_3[0x13] = 0;
    }
    iVar3 = FUN_01158600(param_2);
    if (iVar3 < 0) {
      (*DAT_01557946)(puVar11);
      return 0xfffffff4;
    }
    if (iStack_820 == 0) {
      iStack_820 = 0x4c;
      (*pcVar2)(param_3 + 0x14,&DAT_01545844,auStack_7e0);
      (*pcVar2)(param_3 + 0x18,s___16s_0154583c,auStack_824 + iStack_820);
      puVar10 = auStack_814 + iStack_820;
    }
    else {
      (*pcVar2)(param_3 + 0x14,&DAT_01545844,auStack_82c + iStack_820);
      (*pcVar2)(param_3 + 0x18,s___16s_0154583c,auStack_82c + iStack_81c);
      puVar10 = auStack_82c + iStack_818;
    }
    (*pcVar2)(param_3 + 0x1d,&DAT_01545834,puVar10);
    *(undefined1 *)(param_3 + 0x16) = 0;
    *(undefined1 *)(param_3 + 0x1c) = 0;
    *(undefined1 *)(param_3 + 0x1e) = 0;
    for (pcVar6 = (char *)((int)param_3 + 0x6f); *pcVar6 == '\0'; pcVar6 = pcVar6 + -1) {
      *pcVar6 = ' ';
    }
    for (pcVar6 = (char *)((int)param_3 + 0x57); *pcVar6 == '\0'; pcVar6 = pcVar6 + -1) {
      *pcVar6 = ' ';
    }
    for (pcVar6 = (char *)((int)param_3 + 0x77); *pcVar6 == '\0'; pcVar6 = pcVar6 + -1) {
      *pcVar6 = ' ';
    }
  }
  param_3[1] = param_2;
  *param_3 = 0;
  (*DAT_01557946)(unaff_EDI);
  return 0;
}

