/*
 * Decompiled function
 * Entry address: 0x7b3be1
 * Signature: undefined FUN_007b3be1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_007b25ab @ 0x7b25ab | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_007b3be1(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (((*(byte *)(in_ECX + 0x34) & 1) != 0) && (*(int *)(in_ECX + 0xb8) != 0)) {
    if (*(uint *)(in_ECX + 0xc0) <= *(uint *)(in_ECX + 0xbc)) {
      puVar1 = operator_new(*(uint *)(in_ECX + 0xc0) * 0x30);
      if (puVar1 == (undefined4 *)0x0) {
        return 0x8007000e;
      }
      puVar4 = *(undefined4 **)(in_ECX + 0xb8);
      for (uVar2 = (uint)(*(int *)(in_ECX + 0xbc) * 0x18) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar1 = puVar1 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar1 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar1 = (undefined4 *)((int)puVar1 + 1);
      }
                    /* WARNING: Subroutine does not return */
      _free(*(void **)(in_ECX + 0xb8));
    }
    *(undefined4 *)(*(int *)(in_ECX + 0xb8) + *(int *)(in_ECX + 0xbc) * 0x18) =
         *(undefined4 *)(in_ECX + 0x9c);
    *(int *)(*(int *)(in_ECX + 0xb8) + 4 + *(int *)(in_ECX + 0xbc) * 0x18) =
         *(int *)(in_ECX + 0xa4) << 2;
    uVar2 = 0;
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0xb8) + 8 + (uVar2 + *(int *)(in_ECX + 0xbc) * 6) * 4) =
           0xffffffff;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 4);
    *(int *)(in_ECX + 0xbc) = *(int *)(in_ECX + 0xbc) + 1;
  }
  *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(in_ECX + 0xa4);
  FUN_007b25ab(param_1);
  return 0;
}

