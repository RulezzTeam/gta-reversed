/*
 * Decompiled function
 * Entry address: 0x5c4d50
 * Signature: undefined FUN_005c4d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_005c4d50(int *param_1,undefined4 *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  char cStack_82c;
  int aiStack_818 [258];
  int aiStack_410 [259];
  
  puVar8 = &uStack_83c;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  *(undefined1 *)puVar8 = 0;
  piVar9 = aiStack_818;
  for (iVar4 = 0x101; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar9 = 0;
    piVar9 = piVar9 + 1;
  }
  piVar9 = aiStack_410;
  for (iVar4 = 0x101; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar9 = -1;
    piVar9 = piVar9 + 1;
  }
  *(undefined4 *)(param_3 + 0x400) = 1;
  while( true ) {
    iVar4 = -1;
    iVar7 = 1000000000;
    iVar5 = 0;
    do {
      iVar6 = *(int *)(param_3 + iVar5 * 4);
      if ((iVar6 != 0) && (iVar6 <= iVar7)) {
        iVar4 = iVar5;
        iVar7 = iVar6;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x101);
    iVar7 = -1;
    iVar5 = 1000000000;
    iVar6 = 0;
    do {
      iVar3 = *(int *)(param_3 + iVar6 * 4);
      if (((iVar3 != 0) && (iVar3 <= iVar5)) && (iVar6 != iVar4)) {
        iVar7 = iVar6;
        iVar5 = iVar3;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x101);
    if (iVar7 < 0) break;
    iVar5 = aiStack_818[iVar4];
    *(int *)(param_3 + iVar4 * 4) = *(int *)(param_3 + iVar4 * 4) + *(int *)(param_3 + iVar7 * 4);
    iVar6 = aiStack_410[iVar4];
    piVar9 = aiStack_410 + iVar4;
    *(undefined4 *)(param_3 + iVar7 * 4) = 0;
    aiStack_818[iVar4] = iVar5 + 1;
    while (-1 < iVar6) {
      iVar4 = *piVar9;
      iVar6 = aiStack_410[iVar4];
      piVar9 = aiStack_410 + iVar4;
      aiStack_818[iVar4] = aiStack_818[iVar4] + 1;
    }
    iVar5 = aiStack_818[iVar7];
    aiStack_410[iVar4] = iVar7;
    iVar4 = aiStack_410[iVar7];
    piVar9 = aiStack_410 + iVar7;
    aiStack_818[iVar7] = iVar5 + 1;
    while (-1 < iVar4) {
      iVar7 = *piVar9;
      iVar4 = aiStack_410[iVar7];
      aiStack_818[iVar7] = aiStack_818[iVar7] + 1;
      piVar9 = aiStack_410 + iVar7;
    }
  }
  iVar4 = 0;
  do {
    iVar7 = aiStack_818[iVar4];
    if (iVar7 != 0) {
      if (0x20 < iVar7) {
        *(undefined4 *)(*param_1 + 0x14) = 0x27;
        (**(code **)*param_1)(param_1);
      }
      *(char *)((int)&uStack_83c + iVar7) = *(char *)((int)&uStack_83c + iVar7) + '\x01';
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x101);
  iVar5 = 0x10;
  iVar7 = 0x1e;
  iVar4 = 0x10;
  do {
    cVar2 = *(char *)((int)&uStack_83c + iVar7 + 2);
    while (cVar2 != '\0') {
      cVar2 = *(char *)((int)&uStack_83c + iVar7);
      iVar6 = iVar7;
      while (cVar2 == '\0') {
        pcVar1 = &stack0xfffff7c3 + iVar6;
        iVar6 = iVar6 + -1;
        cVar2 = *pcVar1;
      }
      pcVar1 = (char *)((int)&uStack_83c + iVar7 + 2);
      *pcVar1 = *pcVar1 + -2;
      pcVar1 = (char *)((int)&uStack_83c + iVar7 + 1);
      *pcVar1 = *pcVar1 + '\x01';
      pcVar1 = (char *)((int)&uStack_83c + iVar6 + 1);
      *pcVar1 = *pcVar1 + '\x02';
      *(char *)((int)&uStack_83c + iVar6) = *(char *)((int)&uStack_83c + iVar6) + -1;
      cVar2 = *(char *)((int)&uStack_83c + iVar7 + 2);
    }
    iVar7 = iVar7 + -1;
    iVar5 = iVar5 + -1;
    cVar2 = cStack_82c;
  } while (iVar5 != 0);
  while (cVar2 == '\0') {
    pcVar1 = &stack0xfffff7c3 + iVar4;
    iVar4 = iVar4 + -1;
    cVar2 = *pcVar1;
  }
  *(char *)((int)&uStack_83c + iVar4) = *(char *)((int)&uStack_83c + iVar4) + -1;
  *param_2 = uStack_83c;
  param_2[1] = uStack_838;
  param_2[2] = uStack_834;
  param_2[3] = uStack_830;
  *(char *)(param_2 + 4) = cStack_82c;
  iVar4 = 0;
  iVar7 = 1;
  do {
    iVar5 = 0;
    do {
      if (aiStack_818[iVar5] == iVar7) {
        *(char *)(iVar4 + 0x11 + (int)param_2) = (char)iVar5;
        iVar4 = iVar4 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x100);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x21);
  *(undefined1 *)((int)param_2 + 0x111) = 0;
  return;
}

