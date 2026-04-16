/*
 * Decompiled function
 * Entry address: 0x4ab9c0
 * Signature: undefined FUN_004ab9c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004ab9c0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    puVar3 = (undefined4 *)(in_ECX + 0xc);
    do {
      puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 0x10))();
      FUN_004ab420(puVar1,0);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < *(int *)(in_ECX + 8));
  }
  return;
}

