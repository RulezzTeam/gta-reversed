/*
 * Decompiled function
 * Entry address: 0x8050c0
 * Signature: undefined FUN_008050c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

int * FUN_008050c0(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  
  if (*param_2 == 0) {
    if (*(code **)(*param_1 + 0x14) != (code *)0x0) {
      (**(code **)(*param_1 + 0x14))(param_1);
    }
    *(int *)(*param_1 + 0x3c) = *(int *)(*param_1 + 0x3c) + -1;
    iVar3 = *param_1;
    if (*(int *)(iVar3 + 0x3c) == 0) {
      if (*(code **)(iVar3 + 0xc) != (code *)0x0) {
        (**(code **)(iVar3 + 0xc))(iVar3);
      }
      if (*(int *)(*param_1 + 0x38) != 0) {
        (**(code **)(DAT_00c97b24 + 0x138))(*param_1);
        *param_1 = 0;
      }
    }
    if (param_1[8] != 0) {
      (**(code **)(DAT_00c97b24 + 0x138))(param_1[8]);
      param_1[8] = 0;
      param_1[9] = 0;
    }
    piVar9 = param_1;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar9 = 0;
      piVar9 = piVar9 + 1;
    }
    param_2[1] = param_2[1] + -1;
    return param_1;
  }
  if (param_1[8] != 0) {
    (**(code **)(DAT_00c97b24 + 0x138))(param_1[8]);
    param_1[8] = 0;
    param_1[9] = 0;
  }
  iVar3 = *param_1;
  if ((*(int *)(iVar3 + 0x3c) == 0) && (*(int *)(iVar3 + 0x38) != 0)) {
    (**(code **)(DAT_00c97b24 + 0x138))(iVar3);
    *param_1 = 0;
  }
  uVar2 = ((int)param_1 - param_2[2]) / 0x28;
  if (uVar2 < param_2[1] - 1U) {
    uVar6 = uVar2;
    puVar4 = (undefined4 *)
             (param_2[2] + uVar2 * 0x80 + *(int *)(DAT_00c9bc60 + 0x38 + DAT_00c97b24) * 0x28);
    do {
      puVar8 = puVar4 + 0x20;
      puVar10 = puVar4;
      for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 0x20;
    } while (uVar6 < param_2[1] - 1U);
    puVar4 = (undefined4 *)(param_2[2] + *(int *)(DAT_00c9bc60 + 0x38 + DAT_00c97b24) * 0xa8);
    uVar6 = uVar2;
    if (uVar2 < param_2[1] - 1U) {
      do {
        *puVar4 = puVar4[3];
        puVar4[1] = puVar4[4];
        puVar4[2] = puVar4[5];
        uVar6 = uVar6 + 1;
        puVar4 = puVar4 + 3;
      } while (uVar6 < param_2[1] - 1U);
    }
    if (uVar2 < param_2[1] - 1U) {
      iVar3 = uVar2 * 0x28;
      uVar6 = uVar2;
      do {
        puVar4 = (undefined4 *)(iVar3 + 0x28 + param_2[2]);
        puVar8 = (undefined4 *)(iVar3 + param_2[2]);
        for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar8 = puVar8 + 1;
        }
        *(int *)(param_2[2] + 8 + iVar3) = *(int *)(param_2[2] + 8 + iVar3) + -0x80;
        uVar6 = uVar6 + 1;
        *(int *)(param_2[2] + 0x1c + iVar3) = *(int *)(param_2[2] + 0x1c + iVar3) + -0xc;
        iVar3 = iVar3 + 0x28;
      } while (uVar6 < param_2[1] - 1U);
    }
    uVar6 = 0;
    if (param_2[1] != 1) {
      iVar3 = 0;
      do {
        iVar5 = param_2[2];
        uVar7 = 0;
        if (*(int *)(iVar3 + 4 + iVar5) != 0) {
          do {
            iVar5 = *(int *)(iVar3 + 8 + iVar5);
            piVar9 = (int *)(iVar5 + uVar7 * 4);
            uVar1 = *(uint *)(iVar5 + uVar7 * 4);
            if (uVar2 <= uVar1) {
              if (uVar1 == uVar2) {
                *piVar9 = -1;
              }
              else {
                *piVar9 = uVar1 - 1;
              }
            }
            iVar5 = param_2[2];
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(uint *)(iVar3 + 4 + iVar5));
        }
        uVar6 = uVar6 + 1;
        iVar3 = iVar3 + 0x28;
      } while (uVar6 < param_2[1] - 1U);
    }
  }
  param_2[1] = param_2[1] + -1;
  return param_1;
}

