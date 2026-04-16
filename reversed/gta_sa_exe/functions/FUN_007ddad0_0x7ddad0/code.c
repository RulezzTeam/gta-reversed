/*
 * Decompiled function
 * Entry address: 0x7ddad0
 * Signature: undefined FUN_007ddad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_007ddad0(uint *param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  bool bVar12;
  
  iVar3 = (int)param_3;
  puVar11 = param_2;
  if (5 < (int)param_3) {
    return;
  }
  bVar1 = *(byte *)((int)param_1 + 0xb);
  uVar4 = (&DAT_0088318c)[(int)param_3];
  if (bVar1 == 1) {
    uVar2 = *param_1;
    param_3 = param_2;
    param_2 = (undefined4 *)0x0;
    iVar9 = 7;
    if (uVar2 <= uVar4) goto LAB_007ddcde;
    do {
      param_2 = (undefined4 *)
                ((uint)param_2 |
                (*(byte *)((uVar4 >> 3) + (int)puVar11) >> (7 - ((byte)uVar4 & 7) & 0x1f) & 1) <<
                ((byte)iVar9 & 0x1f));
      uVar5 = SUB41(param_2,0);
      if (iVar9 == 0) {
        iVar9 = 7;
        *(undefined1 *)param_3 = uVar5;
        param_3 = (undefined4 *)((int)param_3 + 1);
        uVar5 = 0;
        param_2 = (undefined4 *)0x0;
      }
      else {
        iVar9 = iVar9 + -1;
      }
      uVar4 = uVar4 + (&DAT_008831a8)[iVar3];
    } while (uVar4 < uVar2);
    bVar12 = iVar9 == 7;
  }
  else if (bVar1 == 2) {
    uVar2 = *param_1;
    param_3 = param_2;
    iVar9 = 6;
    param_2 = (undefined4 *)0x0;
    if (uVar2 <= uVar4) goto LAB_007ddcde;
    do {
      param_2 = (undefined4 *)
                ((uint)param_2 |
                (*(byte *)((uVar4 >> 2) + (int)puVar11) >> (((byte)uVar4 & 3) * -2 + 6 & 0x1f) & 3)
                << ((byte)iVar9 & 0x1f));
      uVar5 = SUB41(param_2,0);
      if (iVar9 == 0) {
        iVar9 = 6;
        *(undefined1 *)param_3 = uVar5;
        param_3 = (undefined4 *)((int)param_3 + 1);
        uVar5 = 0;
        param_2 = (undefined4 *)0x0;
      }
      else {
        iVar9 = iVar9 + -2;
      }
      uVar4 = uVar4 + (&DAT_008831a8)[iVar3];
    } while (uVar4 < uVar2);
    bVar12 = iVar9 == 6;
  }
  else {
    if (bVar1 != 4) {
      uVar2 = *param_1;
      uVar6 = (uint)(bVar1 >> 3);
      for (; uVar4 < uVar2; uVar4 = uVar4 + (&DAT_008831a8)[(int)param_3]) {
        puVar8 = (undefined4 *)(uVar4 * uVar6 + (int)param_2);
        if (puVar11 != puVar8) {
          puVar10 = puVar11;
          for (uVar7 = (uint)(bVar1 >> 5); uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar10 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
          }
          for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
            puVar10 = (undefined4 *)((int)puVar10 + 1);
          }
        }
        puVar11 = (undefined4 *)((int)puVar11 + uVar6);
      }
      goto LAB_007ddcde;
    }
    uVar2 = *param_1;
    param_3 = param_2;
    iVar9 = 4;
    param_2 = (undefined4 *)0x0;
    if (uVar2 <= uVar4) goto LAB_007ddcde;
    do {
      param_2 = (undefined4 *)
                ((uint)param_2 |
                (*(byte *)((uVar4 >> 1) + (int)puVar11) >> (((byte)uVar4 & 1) * -4 + 4 & 0x1f) & 0xf
                ) << ((byte)iVar9 & 0x1f));
      uVar5 = SUB41(param_2,0);
      if (iVar9 == 0) {
        iVar9 = 4;
        *(undefined1 *)param_3 = uVar5;
        param_3 = (undefined4 *)((int)param_3 + 1);
        uVar5 = 0;
        param_2 = (undefined4 *)0x0;
      }
      else {
        iVar9 = iVar9 + -4;
      }
      uVar4 = uVar4 + (&DAT_008831a8)[iVar3];
    } while (uVar4 < uVar2);
    bVar12 = iVar9 == 4;
  }
  if (!bVar12) {
    *(undefined1 *)param_3 = uVar5;
  }
LAB_007ddcde:
  uVar4 = ((*param_1 - (&DAT_0088318c)[iVar3]) + -1 + (&DAT_008831a8)[iVar3]) /
          (uint)(&DAT_008831a8)[iVar3];
  *param_1 = uVar4;
  param_1[1] = *(byte *)((int)param_1 + 0xb) * uVar4 + 7 >> 3;
  return;
}

