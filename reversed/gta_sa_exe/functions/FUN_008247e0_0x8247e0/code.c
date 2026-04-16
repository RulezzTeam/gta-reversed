/*
 * Decompiled function
 * Entry address: 0x8247e0
 * Signature: undefined FUN_008247e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: shortsort @ 0x824770 | (global)
 * CALLEE: ? @ (stack, 0x10, 4) | (global)
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

void FUN_008247e0(undefined1 *param_1,uint param_2,uint param_3,code *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puStack_100;
  undefined1 *puStack_fc;
  int iStack_f8;
  uint uStack_f4;
  undefined4 auStack_f0 [30];
  undefined4 auStack_78 [30];
  
  if ((param_2 < 2) || (param_3 == 0)) {
    return;
  }
  iStack_f8 = 0;
  puStack_100 = param_1;
  puStack_fc = param_1 + (param_2 - 1) * param_3;
LAB_00824825:
  while (uVar2 = (uint)((int)puStack_fc - (int)puStack_100) / param_3 + 1, 8 < uVar2) {
    puVar3 = puStack_100 + (uVar2 >> 1) * param_3;
    iVar4 = (*param_4)(puStack_100,puVar3);
    if ((0 < iVar4) && (puStack_100 != puVar3)) {
      puVar5 = puVar3;
      uVar2 = param_3;
      do {
        uVar1 = puVar5[(int)puStack_100 - (int)puVar3];
        puVar5[(int)puStack_100 - (int)puVar3] = *puVar5;
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    iVar4 = (*param_4)(puStack_100,puStack_fc);
    if ((0 < iVar4) && (puStack_100 != puStack_fc)) {
      puVar5 = puStack_fc;
      uVar2 = param_3;
      do {
        uVar1 = puVar5[(int)puStack_100 - (int)puStack_fc];
        puVar5[(int)puStack_100 - (int)puStack_fc] = *puVar5;
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    iVar4 = (*param_4)(puVar3,puStack_fc);
    puVar5 = puStack_100;
    puVar7 = puStack_fc;
    if ((0 < iVar4) && (puVar3 != puStack_fc)) {
      puVar6 = puStack_fc;
      uVar2 = param_3;
      do {
        uVar1 = puVar6[(int)puVar3 - (int)puStack_fc];
        puVar6[(int)puVar3 - (int)puStack_fc] = *puVar6;
        *puVar6 = uVar1;
        puVar6 = puVar6 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
LAB_00824910:
    if (puVar5 < puVar3) {
      do {
        puVar5 = puVar5 + param_3;
        if (puVar3 <= puVar5) goto LAB_00824930;
        iVar4 = (*param_4)(puVar5,puVar3);
      } while (iVar4 < 1);
      if (puVar3 <= puVar5) goto LAB_00824930;
    }
    else {
LAB_00824930:
      do {
        puVar5 = puVar5 + param_3;
        if (puStack_fc < puVar5) break;
        iVar4 = (*param_4)(puVar5,puVar3);
      } while (iVar4 < 1);
    }
    do {
      puVar7 = puVar7 + -param_3;
      if (puVar7 <= puVar3) break;
      iVar4 = (*param_4)(puVar7,puVar3);
    } while (0 < iVar4);
    if (puVar5 <= puVar7) {
      if (puVar5 != puVar7) {
        uStack_f4 = param_3;
        puVar6 = puVar7;
        do {
          uVar1 = puVar6[(int)puVar5 - (int)puVar7];
          puVar6[(int)puVar5 - (int)puVar7] = *puVar6;
          *puVar6 = uVar1;
          puVar6 = puVar6 + 1;
          uStack_f4 = uStack_f4 - 1;
        } while (uStack_f4 != 0);
      }
      if (puVar3 == puVar7) {
        puVar3 = puVar5;
      }
      goto LAB_00824910;
    }
    puVar7 = puVar7 + param_3;
    if (puVar3 < puVar7) {
      do {
        puVar7 = puVar7 + -param_3;
        if (puVar7 <= puVar3) goto LAB_008249d0;
        iVar4 = (*param_4)(puVar7,puVar3);
      } while (iVar4 == 0);
      if (puVar7 <= puVar3) goto LAB_008249d0;
    }
    else {
LAB_008249d0:
      do {
        puVar7 = puVar7 + -param_3;
        if (puVar7 <= puStack_100) break;
        iVar4 = (*param_4)(puVar7,puVar3);
      } while (iVar4 == 0);
    }
    if ((int)puVar7 - (int)puStack_100 < (int)puStack_fc - (int)puVar5) goto LAB_00824a2b;
    if (puStack_100 < puVar7) {
      auStack_f0[iStack_f8] = puStack_100;
      auStack_78[iStack_f8] = puVar7;
      iStack_f8 = iStack_f8 + 1;
    }
    puStack_100 = puVar5;
    if (puStack_fc <= puVar5) goto LAB_00824847;
  }
  shortsort(puStack_100,param_3,param_4);
  goto LAB_00824847;
LAB_00824a2b:
  if (puVar5 < puStack_fc) {
    auStack_f0[iStack_f8] = puVar5;
    auStack_78[iStack_f8] = puStack_fc;
    iStack_f8 = iStack_f8 + 1;
  }
  puStack_fc = puVar7;
  if (puVar7 <= puStack_100) {
LAB_00824847:
    iStack_f8 = iStack_f8 + -1;
    if (iStack_f8 < 0) {
      return;
    }
    puStack_100 = (undefined1 *)auStack_f0[iStack_f8];
    puStack_fc = (undefined1 *)auStack_78[iStack_f8];
  }
  goto LAB_00824825;
}

