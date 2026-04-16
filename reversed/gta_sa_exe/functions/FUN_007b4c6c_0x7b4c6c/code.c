/*
 * Decompiled function
 * Entry address: 0x7b4c6c
 * Signature: undefined FUN_007b4c6c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007b3d6d @ 0x7b3d6d | (global)
 * CALLEE: FUN_007b4819 @ 0x7b4819 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

int FUN_007b4c6c(void)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  undefined4 uVar3;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  uVar1 = *(uint *)in_ECX[0x26] & 0xffffff;
  if (uVar1 == 1) {
    uVar3 = 5;
  }
  else if (uVar1 == 3) {
    uVar3 = 8;
  }
  else {
    if (uVar1 != 4) {
      iVar2 = (**(code **)(*in_ECX + 0x6c))(in_ECX[0x25],auStack_c,2,0,0);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_007b3d6d(5,auStack_c,2,*(int *)(in_ECX[0x26] + 8),*(int *)(in_ECX[0x26] + 8) + 8,0
                           ,2,0,0,0);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_007b3d6d(2,*(undefined4 *)(in_ECX[0x26] + 0x10),
                           *(undefined4 *)(in_ECX[0x26] + 0xc),auStack_c,auStack_8,0,1,0,0,0);
      if (iVar2 < 0) {
        return iVar2;
      }
      return 0;
    }
    uVar3 = 9;
  }
  iVar2 = FUN_007b4819(uVar3);
  return iVar2;
}

