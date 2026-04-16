/*
 * Decompiled function
 * Entry address: 0x7a7bf1
 * Signature: undefined FUN_007a7bf1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007a6ed9 @ 0x7a6ed9 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: int | int
 * TYPE: int[4] | int[4
 * TYPE: uint[4] | uint[4
 * TYPE: uint * | uint
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_007a7bf1(int *param_1,uint param_2,uint param_3,uint *param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  bool bVar10;
  uint auStack_28 [4];
  int aiStack_18 [4];
  int iStack_8;
  
  iVar5 = *(int *)(in_ECX + 0x14);
  piVar2 = *(int **)(iVar5 + *param_1 * 4);
  if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar2 * 4) + 4) & 0x40) != 0) {
    *param_4 = (uint)&DAT_00e40000;
    return 0;
  }
  bVar10 = (param_3 & 0x10000) != 0;
  if (bVar10) {
    aiStack_18[0] = 0;
  }
  uVar4 = (uint)bVar10;
  if ((param_3 & 0x20000) != 0) {
    aiStack_18[uVar4] = 1;
    uVar4 = uVar4 + 1;
  }
  if ((param_3 & 0x40000) != 0) {
    aiStack_18[uVar4] = 2;
    uVar4 = uVar4 + 1;
  }
  if ((param_3 & 0x80000) != 0) {
    aiStack_18[uVar4] = 3;
    uVar4 = uVar4 + 1;
  }
  if (uVar4 < param_2) {
    param_2 = uVar4;
  }
  iVar8 = *(int *)(in_ECX + 0x90) << 0x1e;
  if (iVar8 < 0) {
    auStack_28[0] = 0xffffffff;
  }
  else {
    uVar4 = 0;
    if (param_2 != 0) {
      do {
        if (piVar2[3] != *(int *)(*(int *)(iVar5 + param_1[uVar4] * 4) + 0xc)) break;
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_2);
      if (uVar4 < param_2) {
        uVar4 = 0;
        do {
          auStack_28[uVar4] = uVar4;
          uVar4 = uVar4 + 1;
        } while (uVar4 < 4);
        goto LAB_007a7cc1;
      }
    }
    auStack_28[0] = piVar2[3];
  }
  auStack_28[1] = auStack_28[0];
  auStack_28[2] = auStack_28[0];
  auStack_28[3] = auStack_28[0];
LAB_007a7cc1:
  uVar4 = 0;
  iStack_8 = in_ECX;
  if (param_2 != 0) {
    do {
      piVar1 = aiStack_18 + uVar4;
      piVar2 = param_1 + uVar4;
      uVar4 = uVar4 + 1;
      auStack_28[*piVar1] = *(uint *)(*(int *)(iVar5 + *piVar2 * 4) + 0xc);
    } while (uVar4 < param_2);
  }
  if (-1 < iVar8) {
    puVar6 = auStack_28;
LAB_007a7d46:
    uVar7 = 0;
    uVar4 = 0x10;
    do {
      uVar3 = *puVar6;
      puVar6 = puVar6 + 1;
      uVar7 = uVar7 | uVar3 << ((byte)uVar4 & 0x1f);
      uVar4 = uVar4 + 2;
    } while (uVar4 < 0x18);
    *param_4 = uVar7;
    return 0;
  }
  uVar4 = 0;
  puVar9 = &DAT_008dd010;
  do {
    iVar5 = FUN_007a6ed9(auStack_28,puVar9);
    if (iVar5 != 0) {
      puVar6 = &DAT_008dd010 + uVar4 * 4;
      if (puVar6 != (uint *)0x0) goto LAB_007a7d46;
      break;
    }
    uVar4 = uVar4 + 1;
    puVar9 = puVar9 + 4;
  } while (uVar4 < 8);
  FUN_007899a1(iStack_8,*(undefined4 *)(*(int *)(iStack_8 + 0x98) + 0x34),0x12d2,
               "internal error: invalid swizzle found");
  return 0x80004005;
}

