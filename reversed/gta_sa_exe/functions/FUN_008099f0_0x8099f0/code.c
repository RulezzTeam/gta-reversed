/*
 * Decompiled function
 * Entry address: 0x8099f0
 * Signature: undefined FUN_008099f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_008099f0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar3 = *(uint *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0xc);
  if (*(uint *)(param_1 + 0x10) <= uVar3) {
    iVar1 = *(uint *)(param_1 + 0x10) + 0x20;
    *(int *)(param_1 + 0x10) = iVar1;
    iVar2 = (**(code **)(DAT_00c97b24 + 0x13c))(iVar2,iVar1 * 8,&DAT_01030409);
    if (iVar2 == 0) {
      uStack_8 = 1;
      uStack_4 = FUN_008088d0(0x80000013,*(int *)(param_1 + 0x10) << 3);
      FUN_00808820(&uStack_8);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -0x20;
      return 0;
    }
    iVar1 = iVar2;
    if (iVar2 != *(int *)(param_1 + 0xc)) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(int *)(*(int *)(iVar1 + 4) + 0xc) = iVar1;
        iVar1 = iVar1 + 8;
      }
    }
    *(int *)(param_1 + 0xc) = iVar2;
  }
  if (iVar2 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar1 + 1;
  return iVar2 + iVar1 * 8;
}

