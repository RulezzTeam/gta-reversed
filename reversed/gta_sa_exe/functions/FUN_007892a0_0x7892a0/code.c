/*
 * Decompiled function
 * Entry address: 0x7892a0
 * Signature: undefined FUN_007892a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_007892a0(undefined4 *param_1,uint param_2,uint param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 auStack_24 [4];
  uint uStack_14;
  uint uStack_10;
  uint uStack_8;
  
  iVar4 = param_2;
  if (param_4 != 0) {
    uVar5 = 0;
    if (param_3 != 0) {
      do {
        *(uint *)(param_2 + uVar5 * 4) = uVar5;
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_3);
    }
    uStack_14 = 0;
    if (param_3 != 0) {
      do {
        piVar1 = (int *)(iVar4 + uStack_14 * 4);
        iVar3 = *piVar1;
        param_2 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) + param_1[iVar3] * 4) + 0xc);
        uStack_8 = uStack_14;
        uStack_14 = uStack_14 + 1;
        for (uVar5 = uStack_14; uVar5 < param_3; uVar5 = uVar5 + 1) {
          uStack_10 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                        param_1[*(int *)(iVar4 + uVar5 * 4)] * 4) + 0xc);
          if ((uStack_10 < param_2) || ((uStack_10 == param_2 && (uVar5 < uStack_8)))) {
            uStack_8 = uVar5;
            param_2 = uStack_10;
          }
        }
        piVar2 = (int *)(iVar4 + uStack_8 * 4);
        *piVar1 = *piVar2;
        *piVar2 = iVar3;
      } while (uStack_14 < param_3);
    }
  }
  uVar5 = 0;
  if (param_3 != 0) {
    do {
      auStack_24[uVar5] = param_1[*(int *)(iVar4 + uVar5 * 4)];
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_3);
    if (param_3 != 0) {
      puVar6 = auStack_24;
      for (; param_3 != 0; param_3 = param_3 - 1) {
        *param_1 = *puVar6;
        puVar6 = puVar6 + 1;
        param_1 = param_1 + 1;
      }
    }
  }
  return 0;
}

