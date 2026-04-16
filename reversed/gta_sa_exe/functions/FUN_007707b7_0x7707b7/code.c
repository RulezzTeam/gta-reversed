/*
 * Decompiled function
 * Entry address: 0x7707b7
 * Signature: undefined FUN_007707b7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_007707b7(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar5 = *(uint *)(in_ECX + 0x60);
  uVar1 = *(int *)(in_ECX + 0x5c) + param_1;
  if (uVar5 < uVar1) {
    if (uVar5 == 0) {
      uVar5 = 0x100;
    }
    if (uVar5 < uVar1) {
      do {
        uVar5 = uVar5 * 2;
      } while (uVar5 < (uint)(*(int *)(in_ECX + 0x5c) + param_1));
    }
    puVar2 = operator_new(uVar5 << 2);
    if (puVar2 != (undefined4 *)0x0) {
      puVar6 = *(undefined4 **)(in_ECX + 0x58);
      for (uVar5 = *(uint *)(in_ECX + 0x5c) & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar2 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar2 = puVar2 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar2 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar2 = (undefined4 *)((int)puVar2 + 1);
      }
                    /* WARNING: Subroutine does not return */
      _free(*(void **)(in_ECX + 0x58));
    }
    uVar3 = 0x8007000e;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

