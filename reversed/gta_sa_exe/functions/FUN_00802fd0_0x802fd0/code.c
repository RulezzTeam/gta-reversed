/*
 * Decompiled function
 * Entry address: 0x802fd0
 * Signature: undefined FUN_00802fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008030c0 @ 0x8030c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00802fd0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_8;
  undefined4 uStack_4;
  
  iVar1 = (**(code **)(DAT_00c97b24 + 0x108))(param_1,0x3a);
  iVar2 = param_1;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)(DAT_00c97b24 + 0x108))(iVar2,0x2f);
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)(DAT_00c97b24 + 0x108))(iVar2,0x5c);
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  iVar2 = (**(code **)(DAT_00c97b24 + 0x108))(iVar2,0x2e);
  if (iVar2 != 0) {
    for (iVar1 = *(int *)(DAT_00c9a65c + 0x21c + DAT_00c97b24); iVar1 != 0;
        iVar1 = *(int *)(iVar1 + 0x30)) {
      iVar3 = (**(code **)(DAT_00c97b24 + 0x114))(iVar1,iVar2);
      if ((iVar3 == 0) ||
         (iVar3 = (**(code **)(DAT_00c97b24 + 0x114))(iVar1 + 0x14,iVar2), iVar3 == 0)) {
        iStack_8 = *(int *)(iVar1 + 0x28);
        if (iStack_8 == 0) {
          return 0;
        }
        uStack_4 = 0;
        FUN_008030c0(param_1,5,&LAB_008032d0,&iStack_8);
        return uStack_4;
      }
    }
  }
  return 0;
}

