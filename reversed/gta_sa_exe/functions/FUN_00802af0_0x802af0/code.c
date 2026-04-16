/*
 * Decompiled function
 * Entry address: 0x802af0
 * Signature: undefined FUN_00802af0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008086e0 @ 0x8086e0 | (global)
 * CALLEE: FUN_008027a0 @ 0x8027a0 | (global)
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: FUN_00803790 @ 0x803790 | (global)
 * CALLEE: FUN_00803840 @ 0x803840 | (global)
 * TYPE: uint * | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Removing unreachable block (ram,0x00802d72) */

uint * FUN_00802af0(uint *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  int iStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar9 = param_1[1];
  if ((uVar9 != *(uint *)(param_2 + 4)) || (uVar2 = param_1[2], uVar2 != *(uint *)(param_2 + 8))) {
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x8000000a);
    FUN_00808820(&uStack_8);
    return (uint *)0x0;
  }
  uVar3 = param_1[3];
  if ((uVar3 == 4) || (uVar3 == 8)) {
    puVar4 = (uint *)(**(code **)(DAT_00c97b24 + 0x144))
                               (*(undefined4 *)(DAT_00c9a65c + DAT_00c97b24),0x30018);
    if (puVar4 == (uint *)0x0) {
      return (uint *)0x0;
    }
    puVar4[1] = uVar9;
    puVar4[2] = uVar2;
    puVar4[3] = uVar3;
    puVar4[5] = 0;
    puVar4[6] = 0;
    *puVar4 = 0;
    FUN_008086e0(&DAT_008e2670,puVar4);
    iVar5 = FUN_008027a0(puVar4);
    if (iVar5 == 0) {
      if ((*puVar4 & 1) != 0) {
        (**(code **)(DAT_00c97b24 + 0x138))(puVar4[5]);
        puVar4[5] = 0;
        puVar4[6] = 0;
        *puVar4 = *puVar4 & 0xfffffffe;
      }
      FUN_00808740(&DAT_008e2670,puVar4);
      (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9a65c + DAT_00c97b24),puVar4);
      return (uint *)0x0;
    }
    if (puVar4[3] == param_1[3]) {
      iVar5 = FUN_00803790();
    }
    else {
      iVar5 = FUN_00803840(puVar4,param_1);
    }
    puVar10 = puVar4;
    if (iVar5 == 0) {
      puVar10 = (uint *)0x0;
    }
    uVar9 = *puVar10;
    *puVar10 = uVar9 & 0xfffffffd;
    *puVar10 = *param_1 & 2 | uVar9 & 0xfffffffd;
    if ((*param_1 & 1) != 0) {
      (**(code **)(DAT_00c97b24 + 0x138))(param_1[5]);
      param_1[5] = 0;
      param_1[6] = 0;
      *param_1 = *param_1 & 0xfffffffe;
    }
    param_1[3] = 0x20;
    FUN_008027a0(param_1);
    uVar9 = puVar4[3];
    puVar10 = param_1;
    if (param_1[3] == uVar9) {
      if ((((undefined4 *)param_1[6] != (undefined4 *)0x0) &&
          ((undefined4 *)puVar4[6] != (undefined4 *)0x0)) && ((int)uVar9 < 9)) {
        puVar12 = (undefined4 *)puVar4[6];
        puVar6 = (undefined4 *)param_1[6];
        for (uVar9 = 1 << ((byte)uVar9 & 0x1f) & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar6 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar6 = puVar6 + 1;
        }
        for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar12;
          puVar12 = (undefined4 *)((int)puVar12 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
      }
      puVar12 = (undefined4 *)puVar4[5];
      uStack_8 = ((int)(param_1[3] + 7) >> 3) * param_1[1];
      puVar6 = (undefined4 *)param_1[5];
      iStack_c = 0;
      if (0 < (int)param_1[2]) {
        do {
          puVar11 = puVar12;
          puVar14 = puVar6;
          for (uVar9 = uStack_8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar14 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar14 = puVar14 + 1;
          }
          for (uVar9 = uStack_8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined1 *)puVar14 = *(undefined1 *)puVar11;
            puVar11 = (undefined4 *)((int)puVar11 + 1);
            puVar14 = (undefined4 *)((int)puVar14 + 1);
          }
          puVar12 = (undefined4 *)((int)puVar12 + puVar4[4]);
          puVar6 = (undefined4 *)((int)puVar6 + param_1[4]);
          iStack_c = iStack_c + 1;
        } while (iStack_c < (int)param_1[2]);
      }
    }
    else {
      iVar5 = FUN_00803840(param_1,puVar4);
      if (iVar5 == 0) {
        puVar10 = (uint *)0x0;
      }
    }
    uVar9 = *puVar10;
    *puVar10 = uVar9 & 0xfffffffd;
    *puVar10 = *puVar4 & 2 | uVar9 & 0xfffffffd;
    (**(code **)(DAT_00c97b24 + 0x138))(puVar4[5]);
    puVar4[5] = 0;
    puVar4[6] = 0;
    *puVar4 = *puVar4 & 0xfffffffe;
    FUN_00808740(&DAT_008e2670,puVar4);
    (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9a65c + DAT_00c97b24),puVar4);
  }
  else if (uVar3 != 0x20) {
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x80000009);
    FUN_00808820(&uStack_8);
    return (uint *)0x0;
  }
  iVar5 = *(int *)(param_2 + 0x18);
  uVar9 = param_1[5];
  pbVar15 = *(byte **)(param_2 + 0x14);
  iStack_c = 0;
  if (0 < (int)param_1[2]) {
    do {
      iVar13 = *(int *)(param_2 + 0xc);
      if ((iVar13 == 4) || (iVar13 == 8)) {
        iVar13 = 0;
        if (0 < (int)param_1[1]) {
          pbVar8 = pbVar15;
          puVar7 = (undefined1 *)(uVar9 + 3);
          do {
            bVar1 = *pbVar8;
            pbVar8 = pbVar8 + 1;
            iVar13 = iVar13 + 1;
            *puVar7 = *(undefined1 *)(iVar5 + 3 + (uint)bVar1 * 4);
            puVar7 = puVar7 + 4;
          } while (iVar13 < (int)param_1[1]);
        }
      }
      else if ((iVar13 == 0x20) && (iVar13 = 0, 0 < (int)param_1[1])) {
        puVar7 = (undefined1 *)(uVar9 + 3);
        do {
          *puVar7 = puVar7[(int)pbVar15 - uVar9];
          puVar7 = puVar7 + 4;
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)param_1[1]);
      }
      pbVar15 = pbVar15 + *(int *)(param_2 + 0x10);
      uVar9 = uVar9 + param_1[4];
      iStack_c = iStack_c + 1;
    } while (iStack_c < (int)param_1[2]);
  }
  return param_1;
}

