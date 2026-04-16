/*
 * Decompiled function
 * Entry address: 0x7afcd5
 * Signature: undefined FUN_007afcd5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: uint[4] | uint[4
 * TYPE: int[5] | int[5
 */

undefined4 FUN_007afcd5(int *param_1,uint param_2,uint param_3,uint *param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  bool bVar8;
  uint auStack_28 [4];
  int aiStack_18 [5];
  
  uVar7 = 0;
  bVar8 = (param_3 & 0x10000) != 0;
  if (bVar8) {
    aiStack_18[0] = 0;
  }
  uVar4 = (uint)bVar8;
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
  if (param_2 != 0) {
    iVar6 = *(int *)(in_ECX + 0x14);
    do {
      if (*(int *)(*(int *)(iVar6 + *param_1 * 4) + 0xc) !=
          *(int *)(*(int *)(iVar6 + param_1[uVar7] * 4) + 0xc)) break;
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_2);
    if (uVar7 < param_2) {
      uVar7 = 0;
      do {
        auStack_28[uVar7] = uVar7;
        uVar7 = uVar7 + 1;
      } while (uVar7 < 4);
      goto LAB_007afd7b;
    }
  }
  iVar6 = *(int *)(in_ECX + 0x14);
  auStack_28[0] = *(uint *)(*(int *)(iVar6 + *param_1 * 4) + 0xc);
  auStack_28[1] = auStack_28[0];
  auStack_28[2] = auStack_28[0];
  auStack_28[3] = auStack_28[0];
LAB_007afd7b:
  uVar7 = 0;
  if (param_2 != 0) {
    do {
      piVar2 = aiStack_18 + uVar7;
      piVar1 = param_1 + uVar7;
      uVar7 = uVar7 + 1;
      auStack_28[*piVar2] = *(uint *)(*(int *)(iVar6 + *piVar1 * 4) + 0xc);
    } while (uVar7 < param_2);
  }
  uVar4 = 0;
  uVar7 = 0x10;
  puVar5 = auStack_28;
  do {
    uVar3 = *puVar5;
    puVar5 = puVar5 + 1;
    uVar4 = uVar4 | uVar3 << ((byte)uVar7 & 0x1f);
    uVar7 = uVar7 + 2;
  } while (uVar7 < 0x18);
  *param_4 = uVar4;
  return 0;
}

