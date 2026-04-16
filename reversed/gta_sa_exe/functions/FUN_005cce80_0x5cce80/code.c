/*
 * Decompiled function
 * Entry address: 0x5cce80
 * Signature: undefined FUN_005cce80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_005cce80(int param_1,int param_2,int *param_3,undefined4 param_4,int param_5,int *param_6,
                 int param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar3 = param_1;
  iVar2 = *(int *)(param_1 + 0x1a0);
  if (*(int *)(param_1 + 0x114) <= *(int *)(iVar2 + 0x2c)) {
    piVar1 = (int *)(param_1 + 0x24);
    param_1 = *(int *)(param_1 + 0xc4);
    iVar5 = 0;
    if (0 < *piVar1) {
      iVar6 = iVar2 + 0xc;
      do {
        (**(code **)(iVar6 + 0x10))
                  (iVar3,param_1,
                   *(int *)(param_2 + iVar5 * 4) + *(int *)(iVar6 + 0x28) * *param_3 * 4,iVar6);
        iVar5 = iVar5 + 1;
        param_1 = param_1 + 0x54;
        iVar6 = iVar6 + 4;
      } while (iVar5 < *(int *)(iVar3 + 0x24));
    }
    *(undefined4 *)(iVar2 + 0x2c) = 0;
  }
  uVar7 = *(int *)(iVar3 + 0x114) - *(int *)(iVar2 + 0x2c);
  if (*(uint *)(iVar2 + 0x30) < uVar7) {
    uVar7 = *(uint *)(iVar2 + 0x30);
  }
  uVar4 = param_7 - *param_6;
  if (uVar4 < uVar7) {
    uVar7 = uVar4;
  }
  (**(code **)(*(int *)(iVar3 + 0x1a4) + 4))
            (iVar3,iVar2 + 0xc,*(undefined4 *)(iVar2 + 0x2c),param_5 + *param_6 * 4,uVar7);
  *param_6 = *param_6 + uVar7;
  iVar5 = *(int *)(iVar2 + 0x2c) + uVar7;
  *(uint *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) - uVar7;
  *(int *)(iVar2 + 0x2c) = iVar5;
  if (*(int *)(iVar3 + 0x114) <= iVar5) {
    *param_3 = *param_3 + 1;
  }
  return;
}

