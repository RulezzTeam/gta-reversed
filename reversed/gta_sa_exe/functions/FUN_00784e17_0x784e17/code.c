/*
 * Decompiled function
 * Entry address: 0x784e17
 * Signature: undefined FUN_00784e17(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_00784e17(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iStack_8;
  
  iStack_8 = *(int *)(in_ECX + 0x24);
  if (*(int *)(in_ECX + 0xc) == iStack_8) {
    if (iStack_8 == 0) {
      iStack_8 = 0x100;
    }
    else {
      iStack_8 = iStack_8 * 2;
    }
    puVar1 = operator_new(iStack_8 << 2);
    if (puVar1 != (undefined4 *)0x0) {
      puVar4 = *(undefined4 **)(in_ECX + 0x18);
      puVar5 = puVar1;
      for (uVar3 = *(uint *)(in_ECX + 0xc) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      puVar1 = puVar1 + *(int *)(in_ECX + 0xc);
      for (uVar3 = iStack_8 - *(int *)(in_ECX + 0xc) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar1 = 0;
        puVar1 = (undefined4 *)((int)puVar1 + 1);
      }
                    /* WARNING: Subroutine does not return */
      _free(*(void **)(in_ECX + 0x18));
    }
    if (param_1 != 0) {
      FUN_00784bd1(1);
    }
    iVar2 = -1;
  }
  else {
    *(int *)(*(int *)(in_ECX + 0x18) + *(int *)(in_ECX + 0xc) * 4) = param_1;
    iVar2 = *(int *)(in_ECX + 0xc);
    *(int *)(in_ECX + 0xc) = iVar2 + 1;
  }
  return iVar2;
}

