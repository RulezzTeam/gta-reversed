/*
 * Decompiled function
 * Entry address: 0x7defe0
 * Signature: undefined FUN_007defe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int[4] | int[4
 * TYPE: uint[4] | uint[4
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 */

void FUN_007defe0(int *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint auStack_20 [4];
  int aiStack_10 [4];
  uint uVar7;
  
  pbVar3 = param_2;
  if (*(byte *)(param_1 + 2) != 3) {
    bVar1 = *(byte *)((int)param_1 + 9);
    uVar2 = (uint)bVar1;
    if ((*(byte *)(param_1 + 2) & 2) == 0) {
      auStack_20[0] = (uint)param_3[3];
      uVar8 = 1;
    }
    else {
      auStack_20[0] = (uint)*param_3;
      uVar8 = 3;
      auStack_20[1] = (uint)param_3[1];
      aiStack_10[1] = uVar2 - param_3[1];
      auStack_20[2] = (uint)param_3[2];
      aiStack_10[2] = uVar2 - param_3[2];
    }
    aiStack_10[0] = uVar2 - auStack_20[0];
    piVar12 = param_1;
    if ((*(byte *)(param_1 + 2) & 4) != 0) {
      piVar12 = (int *)(uint)param_3[4];
      auStack_20[uVar8] = (uint)piVar12;
      aiStack_10[uVar8] = uVar2 - (int)piVar12;
      uVar8 = uVar8 + 1;
    }
    if (bVar1 < 8) {
      piVar12 = param_1 + 1;
      if ((param_3[3] == 1) && (bVar1 == 2)) {
        param_1._0_1_ = 0x55;
      }
      else if ((bVar1 != 4) || (param_1._0_1_ = 0x11, param_3[3] != 3)) {
        param_1._0_1_ = 0xff;
      }
      if (*piVar12 != 0) {
        param_2 = (byte *)*piVar12;
        do {
          bVar1 = *pbVar3;
          *pbVar3 = 0;
          if ((int)-auStack_20[0] < aiStack_10[0]) {
            iVar9 = -aiStack_10[0];
            iVar11 = aiStack_10[0];
            do {
              if (iVar11 < 1) {
                bVar5 = bVar1 >> ((byte)iVar9 & 0x1f) & (byte)param_1;
              }
              else {
                bVar5 = bVar1 << ((byte)iVar11 & 0x1f);
              }
              iVar9 = iVar9 + auStack_20[0];
              *pbVar3 = *pbVar3 | bVar5;
              iVar11 = iVar11 - auStack_20[0];
            } while ((int)-auStack_20[0] < iVar11);
          }
          pbVar3 = pbVar3 + 1;
          param_2 = (byte *)((int)param_2 + -1);
        } while (param_2 != (byte *)0x0);
        return;
      }
    }
    else if (bVar1 == 8) {
      iVar11 = *param_1;
      param_2 = (byte *)0x0;
      if (iVar11 * uVar8 != 0) {
        do {
          bVar1 = *pbVar3;
          *pbVar3 = 0;
          iVar9 = aiStack_10[(uint)param_2 % uVar8];
          uVar2 = auStack_20[(uint)param_2 % uVar8];
          if ((int)-uVar2 < iVar9) {
            param_1 = (int *)-iVar9;
            do {
              if (iVar9 < 1) {
                bVar5 = bVar1 >> ((byte)param_1 & 0x1f);
              }
              else {
                bVar5 = bVar1 << ((byte)iVar9 & 0x1f);
              }
              iVar9 = iVar9 - uVar2;
              param_1 = (int *)((int)param_1 + uVar2);
              *pbVar3 = *pbVar3 | bVar5;
            } while ((int)-uVar2 < iVar9);
          }
          param_2 = (byte *)((int)param_2 + 1);
          pbVar3 = pbVar3 + 1;
        } while (param_2 < iVar11 * uVar8);
        return;
      }
    }
    else {
      iVar11 = *param_1;
      param_2 = (byte *)0x0;
      if (iVar11 * uVar8 != 0) {
        do {
          uVar7 = 0;
          uVar6 = 0;
          piVar12 = (int *)(CONCAT22((short)((uint)piVar12 >> 0x10),(ushort)*pbVar3) * 0x100 +
                           CONCAT22((short)(ZEXT48(param_2) / (ulonglong)uVar8 >> 0x10),
                                    (ushort)pbVar3[1]));
          iVar9 = aiStack_10[(uint)param_2 % uVar8];
          uVar2 = auStack_20[(uint)param_2 % uVar8];
          if ((int)-uVar2 < iVar9) {
            iVar4 = -iVar9;
            do {
              if (iVar9 < 1) {
                uVar10 = (uint)(ushort)((ushort)piVar12 >> ((byte)iVar4 & 0x1f));
              }
              else {
                uVar10 = (int)piVar12 << ((byte)iVar9 & 0x1f);
              }
              uVar7 = uVar7 | uVar10;
              uVar6 = (undefined2)uVar7;
              iVar9 = iVar9 - uVar2;
              iVar4 = iVar4 + uVar2;
            } while ((int)-uVar2 < iVar9);
          }
          *pbVar3 = (byte)((ushort)uVar6 >> 8);
          pbVar3[1] = (byte)uVar6;
          pbVar3 = pbVar3 + 2;
          param_2 = (byte *)((int)param_2 + 1);
        } while (param_2 < iVar11 * uVar8);
      }
    }
  }
  return;
}

