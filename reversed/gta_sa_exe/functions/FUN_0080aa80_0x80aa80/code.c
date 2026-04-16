/*
 * Decompiled function
 * Entry address: 0x80aa80
 * Signature: undefined FUN_0080aa80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0080aed0 @ 0x80aed0 | (global)
 * CALLEE: FUN_0080ad90 @ 0x80ad90 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: byte * | byte
 */

void FUN_0080aa80(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  byte bVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iStack_10;
  
  iVar3 = *(int *)(param_2 + 0x10);
  iVar6 = *(int *)(param_2 + 0x18);
  pbVar12 = *(byte **)(param_2 + 0x14);
  iVar7 = *(int *)(param_2 + 0xc);
  iStack_10 = *(int *)(param_2 + 8);
  if ((iVar7 == 4) || (iVar7 == 8)) {
    for (; iStack_10 != 0; iStack_10 = iStack_10 + -1) {
      pbVar11 = pbVar12;
      iVar8 = DAT_008e26e0;
      for (iVar7 = *(int *)(param_2 + 4); DAT_008e26e0 = iVar8, iVar7 != 0; iVar7 = iVar7 + -1) {
        iVar1 = iVar6 + (uint)*pbVar11 * 4;
        bVar4 = 8 - (char)iVar8;
        uVar13 = (((&DAT_00c9a730)[*(byte *)(iVar6 + (uint)*pbVar11 * 4) >> (bVar4 & 0x1f)] * 2 |
                  (&DAT_00c9a730)[*(byte *)(iVar1 + 1) >> (bVar4 & 0x1f)]) * 2 |
                 (&DAT_00c9a730)[*(byte *)(iVar1 + 2) >> (bVar4 & 0x1f)]) * 2 |
                 (&DAT_00c9a730)[*(byte *)(iVar1 + 3) >> (bVar4 & 0x1f)];
        iVar9 = *(int *)(param_1 + 0x4000);
        if (iVar8 != 0) {
          uVar10 = uVar13 & 0xf;
          puVar2 = (undefined4 *)(iVar9 + 0x1c + uVar10 * 4);
          if (*(int *)(iVar9 + 0x1c + uVar10 * 4) == 0) {
            puVar5 = (undefined4 *)
                     (**(code **)(DAT_00c97b24 + 0x144))(*(undefined4 *)(param_1 + 0x4004),0x30411);
            *puVar2 = puVar5;
            puVar14 = puVar5 + 7;
            for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar14 = 0;
              puVar14 = puVar14 + 1;
            }
            if (iVar8 == 1) {
              *(undefined1 *)(puVar5 + 6) = 0;
              *puVar5 = 0;
              puVar5[1] = 0;
              puVar5[2] = 0;
              puVar5[3] = 0;
              puVar5[4] = 0;
              puVar5[5] = 0;
            }
          }
          iVar9 = FUN_0080aed0(param_1,*puVar2,uVar13 >> 4,iVar8 + -1);
        }
        FUN_0080ad90(iVar9,iVar1,param_3);
        pbVar11 = pbVar11 + 1;
        iVar8 = DAT_008e26e0;
      }
      pbVar12 = pbVar12 + iVar3;
    }
  }
  else if ((iVar7 == 0x20) && (iStack_10 != 0)) {
    pbVar12 = pbVar12 + 2;
    do {
      pbVar11 = pbVar12;
      iVar7 = DAT_008e26e0;
      for (iVar6 = *(int *)(param_2 + 4); DAT_008e26e0 = iVar7, iVar6 != 0; iVar6 = iVar6 + -1) {
        bVar4 = 8 - (char)iVar7;
        uVar13 = (((&DAT_00c9a730)[pbVar11[-2] >> (bVar4 & 0x1f)] * 2 |
                  (&DAT_00c9a730)[pbVar11[-1] >> (bVar4 & 0x1f)]) * 2 |
                 (&DAT_00c9a730)[*pbVar11 >> (bVar4 & 0x1f)]) * 2 |
                 (&DAT_00c9a730)[pbVar11[1] >> (bVar4 & 0x1f)];
        iVar8 = *(int *)(param_1 + 0x4000);
        if (iVar7 != 0) {
          uVar10 = uVar13 & 0xf;
          puVar2 = (undefined4 *)(iVar8 + 0x1c + uVar10 * 4);
          if (*(int *)(iVar8 + 0x1c + uVar10 * 4) == 0) {
            puVar5 = (undefined4 *)
                     (**(code **)(DAT_00c97b24 + 0x144))(*(undefined4 *)(param_1 + 0x4004),0x30411);
            *puVar2 = puVar5;
            puVar14 = puVar5 + 7;
            for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar14 = 0;
              puVar14 = puVar14 + 1;
            }
            if (iVar7 == 1) {
              *(undefined1 *)(puVar5 + 6) = 0;
              *puVar5 = 0;
              puVar5[1] = 0;
              puVar5[2] = 0;
              puVar5[3] = 0;
              puVar5[4] = 0;
              puVar5[5] = 0;
            }
          }
          iVar8 = FUN_0080aed0(param_1,*puVar2,uVar13 >> 4,iVar7 + -1);
        }
        FUN_0080ad90(iVar8,pbVar11 + -2,param_3);
        pbVar11 = pbVar11 + 4;
        iVar7 = DAT_008e26e0;
      }
      pbVar12 = pbVar12 + iVar3;
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
    return;
  }
  return;
}

