/*
 * Decompiled function
 * Entry address: 0x785f11
 * Signature: undefined FUN_00785f11(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_00785f11(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  iVar4 = 0;
  uVar5 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(in_ECX + 0x18) + uVar5 * 4);
      iVar1 = FUN_00785538();
      if (iVar1 == 0) {
        *(int *)(*(int *)(in_ECX + 0x18) + iVar4 * 4) = iVar3;
        iVar4 = iVar4 + 1;
      }
      else if (iVar3 != 0) {
        FUN_00784bd1(1);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(in_ECX + 0xc));
  }
  if (iVar4 == *(int *)(in_ECX + 0xc)) {
    uVar2 = 1;
  }
  else {
    puVar6 = (undefined4 *)(*(int *)(in_ECX + 0x18) + iVar4 * 4);
    for (uVar5 = *(int *)(in_ECX + 0xc) - iVar4 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    *(int *)(in_ECX + 0xc) = iVar4;
    uVar2 = 0;
  }
  return uVar2;
}

