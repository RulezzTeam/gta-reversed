/*
 * Decompiled function
 * Entry address: 0x74c310
 * Signature: undefined FUN_0074c310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_0074c310(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*(uint *)(param_1 + 8) & 0x1000000) == 0) {
    iVar7 = *(int *)(param_1 + 0x14) * 0xc;
    iVar6 = iVar7 + 0x1c;
    if ((*(uint *)(param_1 + 8) & 0x10) != 0) {
      iVar6 = iVar6 + iVar7;
    }
  }
  else {
    iVar6 = 0x1c;
  }
  iVar7 = (*(int *)(param_1 + 0x18) + param_2) * iVar6;
  if (*(int *)(param_1 + 0x5c) == 0) {
    iVar1 = (**(code **)(DAT_00c97b24 + 0x134))(iVar7,0x3000f);
    if (iVar1 == 0) {
      uStack_8 = 2;
      uStack_4 = FUN_008088d0(0x80000013,iVar7);
      FUN_00808820(&uStack_8);
      return -1;
    }
  }
  else {
    iVar1 = (**(code **)(DAT_00c97b24 + 0x13c))(*(int *)(param_1 + 0x5c));
    if (iVar1 == 0) {
      uStack_8 = 2;
      uStack_4 = FUN_008088d0(0x80000013,iVar7);
      FUN_00808820(&uStack_8);
      return -1;
    }
    puVar4 = (undefined1 *)(*(int *)(param_1 + 0x18) * iVar6 + -1 + iVar1);
    puVar5 = puVar4 + param_2 * 0x1c;
    for (iVar6 = (iVar6 + -0x1c) * *(int *)(param_1 + 0x18); iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar5 = *puVar4;
      puVar5 = puVar5 + -1;
      puVar4 = puVar4 + -1;
    }
  }
  iVar6 = *(int *)(param_1 + 0x18) + param_2;
  iVar7 = 0;
  *(int *)(param_1 + 0x18) = iVar6;
  *(int *)(param_1 + 0x5c) = iVar1;
  iVar1 = iVar1 + iVar6 * 0x1c;
  if (0 < iVar6) {
    iVar6 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0x5c);
      *(undefined4 *)(iVar2 + 0x14 + iVar6) = 0;
      iVar2 = iVar2 + iVar6;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      if (((*(uint *)(param_1 + 8) & 0x1000000) == 0) && (*(int *)(param_1 + 0x14) != 0)) {
        *(int *)(iVar2 + 0x14) = iVar1;
        iVar1 = iVar1 + *(int *)(param_1 + 0x14) * 0xc;
        if ((*(byte *)(param_1 + 8) & 0x10) != 0) {
          *(int *)(iVar2 + 0x18) = iVar1;
          iVar1 = iVar1 + *(int *)(param_1 + 0x14) * 0xc;
        }
      }
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x1c;
    } while (iVar7 < *(int *)(param_1 + 0x18));
  }
  iVar6 = *(int *)(param_1 + 0x18) - param_2;
  if (iVar6 < *(int *)(param_1 + 0x18)) {
    iVar7 = iVar6 * 0x1c;
    do {
      iVar1 = *(int *)(param_1 + 0x5c);
      *(undefined4 *)(iVar1 + 4 + iVar7) = 0;
      piVar3 = (int *)(iVar1 + iVar7);
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x1c;
      piVar3[2] = 0;
      piVar3[3] = 0;
      piVar3[4] = 0;
      *piVar3 = param_1;
    } while (iVar6 < *(int *)(param_1 + 0x18));
  }
  return *(int *)(param_1 + 0x18) - param_2;
}

