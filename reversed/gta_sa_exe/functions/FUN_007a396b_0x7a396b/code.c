/*
 * Decompiled function
 * Entry address: 0x7a396b
 * Signature: undefined FUN_007a396b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: FUN_007b3d6d @ 0x7b3d6d | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

int FUN_007a396b(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined4 auStack_28 [4];
  undefined4 auStack_18 [4];
  int iStack_8;
  
  iVar3 = *(int *)(in_ECX + 0x98);
  iStack_8 = *(int *)(iVar3 + 0xc);
  piVar1 = *(int **)(iVar3 + 0x10);
  uVar4 = 0;
  do {
    *(undefined4 *)((int)auStack_28 + uVar4) = *(undefined4 *)(*(int *)(iVar3 + 8) + 0xc);
    *(undefined4 *)((int)auStack_18 + uVar4) = *(undefined4 *)(*(int *)(iVar3 + 8) + 0x1c);
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x10);
  piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + *piVar1 * 4);
  if (*piVar2 == *(int *)(in_ECX + 0x5c)) {
    iVar3 = iStack_8;
    if (piVar2[0x14] != 1) {
      FUN_007899a1();
      return -0x7fffbffb;
    }
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar1 * 4) + 8) = 0;
      **(undefined4 **)(*(int *)(in_ECX + 0x14) + *piVar1 * 4) = *(undefined4 *)(in_ECX + 0x60);
    }
  }
  iVar3 = *(int *)(*(int *)(in_ECX + 0x98) + 8);
  iVar3 = FUN_007b3d6d(8,piVar1,iStack_8,iVar3,iVar3 + 0x10,0,2,0,0,0);
  if (-1 < iVar3) {
    iVar3 = FUN_007b3d6d(4,piVar1,iStack_8,auStack_28,auStack_18,piVar1,iStack_8,0,0,0);
  }
  return iVar3;
}

