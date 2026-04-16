/*
 * Decompiled function
 * Entry address: 0x7af7a1
 * Signature: undefined FUN_007af7a1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_007af7a1(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar3 = *(uint *)(in_ECX + 0xa8);
  uVar5 = uVar3;
  if (uVar3 == 0) {
    uVar5 = 0x400;
  }
  if (uVar5 < (uint)(*(int *)(in_ECX + 0xa4) + param_1)) {
    do {
      uVar5 = uVar5 * 2;
    } while (uVar5 < (uint)(param_1 + *(int *)(in_ECX + 0xa4)));
  }
  if (uVar5 == uVar3) {
    uVar2 = 0;
  }
  else {
    puVar1 = operator_new(uVar5 << 2);
    if (puVar1 != (undefined4 *)0x0) {
      puVar6 = *(undefined4 **)(in_ECX + 0xa0);
      for (uVar3 = *(uint *)(in_ECX + 0xa4) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar1 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar1 = puVar1 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar1 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar1 = (undefined4 *)((int)puVar1 + 1);
      }
                    /* WARNING: Subroutine does not return */
      _free(*(void **)(in_ECX + 0xa0));
    }
    uVar2 = 0x8007000e;
  }
  return uVar2;
}

