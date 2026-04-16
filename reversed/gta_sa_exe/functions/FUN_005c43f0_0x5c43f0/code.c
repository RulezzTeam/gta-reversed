/*
 * Decompiled function
 * Entry address: 0x5c43f0
 * Signature: undefined FUN_005c43f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: byte[260] | byte[260
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

void FUN_005c43f0(int *param_1,char param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iStack_514;
  int iStack_510;
  byte abStack_508 [260];
  int aiStack_404 [257];
  
  if ((param_3 < 0) || (3 < param_3)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x32;
    *(int *)(*param_1 + 0x18) = param_3;
    (**(code **)*param_1)(param_1);
  }
  if (param_2 == '\0') {
    iStack_510 = param_1[param_3 + 0x1a];
  }
  else {
    iStack_510 = param_1[param_3 + 0x16];
  }
  if (iStack_510 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x32;
    *(int *)(*param_1 + 0x18) = param_3;
    (**(code **)*param_1)(param_1);
  }
  if (*param_4 == 0) {
    iVar3 = (**(code **)param_1[1])(param_1,1,0x500);
    *param_4 = iVar3;
  }
  iVar3 = *param_4;
  iVar7 = 0;
  iStack_514 = 1;
  do {
    bVar2 = *(byte *)(iStack_514 + iStack_510);
    uVar8 = (uint)bVar2;
    if (0x100 < (int)(uVar8 + iVar7)) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    if (uVar8 != 0) {
      bVar6 = (byte)iStack_514;
      pbVar4 = abStack_508 + iVar7;
      for (uVar5 = (uint)(bVar2 >> 2); uVar5 != 0; uVar5 = uVar5 - 1) {
        *(uint *)pbVar4 = CONCAT22(CONCAT11(bVar6,bVar6),CONCAT11(bVar6,bVar6));
        pbVar4 = pbVar4 + 4;
      }
      for (uVar5 = uVar8 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pbVar4 = bVar6;
        pbVar4 = pbVar4 + 1;
      }
      iVar7 = iVar7 + uVar8;
    }
    iStack_514 = iStack_514 + 1;
  } while (iStack_514 < 0x11);
  abStack_508[iVar7] = 0;
  iVar10 = 0;
  iVar9 = 0;
  uVar8 = (uint)abStack_508[0];
  if (abStack_508[0] != 0) {
    pbVar4 = abStack_508;
    do {
      bVar2 = *pbVar4;
      while (bVar2 == uVar8) {
        bVar2 = abStack_508[iVar9 + 1];
        aiStack_404[iVar9] = iVar10;
        iVar9 = iVar9 + 1;
        iVar10 = iVar10 + 1;
      }
      if (1 << ((byte)uVar8 & 0x1f) <= iVar10) {
        *(undefined4 *)(*param_1 + 0x14) = 8;
        (**(code **)*param_1)(param_1);
      }
      pbVar4 = abStack_508 + iVar9;
      iVar10 = iVar10 << 1;
      uVar8 = uVar8 + 1;
    } while (abStack_508[iVar9] != 0);
  }
  puVar1 = (undefined4 *)(iVar3 + 0x400);
  puVar11 = puVar1;
  for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  iVar9 = 0;
  if (0 < iVar7) {
    do {
      uVar8 = (uint)*(byte *)(iStack_510 + 0x11 + iVar9);
      if (((int)((-(uint)(param_2 != '\0') & 0xffffff10) + 0xff) < (int)uVar8) ||
         (*(char *)(uVar8 + (int)puVar1) != '\0')) {
        *(undefined4 *)(*param_1 + 0x14) = 8;
        (**(code **)*param_1)(param_1);
      }
      bVar2 = abStack_508[iVar9];
      *(int *)(iVar3 + uVar8 * 4) = aiStack_404[iVar9];
      iVar9 = iVar9 + 1;
      *(byte *)(uVar8 + (int)puVar1) = bVar2;
    } while (iVar9 < iVar7);
  }
  return;
}

