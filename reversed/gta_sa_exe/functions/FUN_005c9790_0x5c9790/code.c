/*
 * Decompiled function
 * Entry address: 0x5c9790
 * Signature: undefined FUN_005c9790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: byte * | byte
 * TYPE: char | char
 * TYPE: byte[256] | byte[256
 */

void FUN_005c9790(int *param_1,char param_2,int param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined1 *puVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int iStack_520;
  int iStack_514;
  int iStack_510;
  byte abStack_508 [256];
  int aiStack_408 [258];
  
  if ((param_3 < 0) || (3 < param_3)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x32;
    *(int *)(*param_1 + 0x18) = param_3;
    (**(code **)*param_1)(param_1);
  }
  if (param_2 == '\0') {
    iVar11 = param_1[param_3 + 0x2c];
  }
  else {
    iVar11 = param_1[param_3 + 0x28];
  }
  if (iVar11 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x32;
    *(int *)(*param_1 + 0x18) = param_3;
    (**(code **)*param_1)(param_1);
  }
  if (*param_4 == 0) {
    iVar2 = (**(code **)param_1[1])(param_1,1,0x590);
    *param_4 = iVar2;
  }
  iVar2 = *param_4;
  *(int *)(iVar2 + 0x8c) = iVar11;
  iVar14 = 0;
  iStack_520 = 1;
  do {
    bVar1 = *(byte *)(iStack_520 + iVar11);
    uVar12 = (uint)bVar1;
    if (0x100 < (int)(iVar14 + uVar12)) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    if (uVar12 != 0) {
      bVar8 = (byte)iStack_520;
      pbVar3 = abStack_508 + iVar14;
      for (uVar6 = (uint)(bVar1 >> 2); uVar6 != 0; uVar6 = uVar6 - 1) {
        *(uint *)pbVar3 = CONCAT22(CONCAT11(bVar8,bVar8),CONCAT11(bVar8,bVar8));
        pbVar3 = pbVar3 + 4;
      }
      for (uVar6 = uVar12 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pbVar3 = bVar8;
        pbVar3 = pbVar3 + 1;
      }
      iVar14 = iVar14 + uVar12;
    }
    iStack_520 = iStack_520 + 1;
  } while (iStack_520 < 0x11);
  abStack_508[iVar14] = 0;
  iVar9 = 0;
  iVar15 = 0;
  uVar12 = (uint)abStack_508[0];
  if (abStack_508[0] != 0) {
    pbVar3 = abStack_508;
    do {
      bVar1 = *pbVar3;
      while (bVar1 == uVar12) {
        bVar1 = abStack_508[iVar15 + 1];
        aiStack_408[iVar15 + 1] = iVar9;
        iVar15 = iVar15 + 1;
        iVar9 = iVar9 + 1;
      }
      if (1 << ((byte)uVar12 & 0x1f) <= iVar9) {
        *(undefined4 *)(*param_1 + 0x14) = 8;
        (**(code **)*param_1)(param_1);
      }
      pbVar3 = abStack_508 + iVar15;
      iVar9 = iVar9 << 1;
      uVar12 = uVar12 + 1;
    } while (abStack_508[iVar15] != 0);
  }
  iVar9 = 1;
  iVar15 = 0;
  do {
    if (*(char *)(iVar9 + iVar11) == '\0') {
      *(undefined4 *)(iVar2 + iVar9 * 4) = 0xffffffff;
    }
    else {
      *(int *)(iVar2 + 0x48 + iVar9 * 4) = iVar15 - aiStack_408[iVar15 + 1];
      iVar15 = iVar15 + (uint)*(byte *)(iVar9 + iVar11);
      *(int *)(iVar2 + iVar9 * 4) = aiStack_408[iVar15];
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 0x11);
  *(undefined4 *)(iVar2 + 0x44) = 0xfffff;
  puVar16 = (undefined4 *)(iVar2 + 0x90);
  for (iVar9 = 0x100; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar16 = 0;
    puVar16 = puVar16 + 1;
  }
  iVar9 = 0;
  iStack_510 = 0;
  iVar15 = 1;
  iStack_520 = 7;
  do {
    iStack_514 = 1;
    if (*(char *)(iVar15 + iVar11) != '\0') {
      iVar10 = 1 << ((byte)iStack_520 & 0x1f);
      puVar13 = (undefined1 *)(iVar9 + 0x11 + iVar11);
      do {
        iVar4 = aiStack_408[iVar9 + 1] << ((byte)iStack_520 & 0x1f);
        if (0 < iVar10) {
          puVar7 = (undefined1 *)(iVar4 + 0x490 + iVar2);
          piVar5 = (int *)(iVar2 + 0x90 + iVar4 * 4);
          iVar4 = iVar10;
          do {
            *piVar5 = iVar15;
            piVar5 = piVar5 + 1;
            *puVar7 = *puVar13;
            puVar7 = puVar7 + 1;
            iVar4 = iVar4 + -1;
            iVar9 = iStack_510;
          } while (iVar4 != 0);
        }
        iStack_514 = iStack_514 + 1;
        iVar9 = iVar9 + 1;
        puVar13 = puVar13 + 1;
        iStack_510 = iVar9;
      } while (iStack_514 <= (int)(uint)*(byte *)(iVar15 + iVar11));
    }
    iVar15 = iVar15 + 1;
    iStack_520 = iStack_520 + -1;
  } while (-1 < iStack_520);
  if ((param_2 != '\0') && (iVar2 = 0, 0 < iVar14)) {
    do {
      if (0xf < *(byte *)(iVar11 + 0x11 + iVar2)) {
        *(undefined4 *)(*param_1 + 0x14) = 8;
        (**(code **)*param_1)(param_1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar14);
  }
  return;
}

