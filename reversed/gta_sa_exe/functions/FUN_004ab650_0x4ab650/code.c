/*
 * Decompiled function
 * Entry address: 0x4ab650
 * Signature: undefined FUN_004ab650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004ab650(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  
  uVar1 = 0;
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    puVar3 = (undefined4 *)(in_ECX + 0xc);
    while( true ) {
      iVar2 = (**(code **)(*(int *)*puVar3 + 4))();
      if (param_1 == iVar2) break;
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
      if (*(int *)(in_ECX + 8) <= iVar4) {
        return 0;
      }
    }
    uVar1 = *(undefined4 *)(in_ECX + 0xc + iVar4 * 4);
  }
  return uVar1;
}

