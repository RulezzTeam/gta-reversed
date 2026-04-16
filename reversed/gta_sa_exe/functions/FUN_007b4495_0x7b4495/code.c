/*
 * Decompiled function
 * Entry address: 0x7b4495
 * Signature: undefined FUN_007b4495(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007b3d6d @ 0x7b3d6d | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 */

int FUN_007b4495(void)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  int aiStack_18 [4];
  int *piStack_8;
  
  piStack_8 = (int *)((uint *)in_ECX[0x26])[4];
  uVar2 = *(uint *)in_ECX[0x26] & 0xffffff;
  if (in_ECX[0x18] != **(int **)(in_ECX[5] + *piStack_8 * 4)) {
    iVar1 = (**(code **)(*in_ECX + 0x6c))(in_ECX[0x25],aiStack_18,uVar2,0,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    piStack_8 = aiStack_18;
  }
  iVar1 = FUN_007b3d6d(0x24,piStack_8,uVar2,*(undefined4 *)(in_ECX[0x26] + 8),0,0,uVar2,0,0,0);
  if (-1 < iVar1) {
    if ((piStack_8 == aiStack_18) &&
       (iVar1 = FUN_007b3d6d(1,*(undefined4 *)(in_ECX[0x26] + 0x10),uVar2,aiStack_18,0,0,uVar2,0,0,0
                            ), iVar1 < 0)) {
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}

