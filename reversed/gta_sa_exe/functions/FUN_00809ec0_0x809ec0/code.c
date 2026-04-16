/*
 * Decompiled function
 * Entry address: 0x809ec0
 * Signature: undefined FUN_00809ec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00809bf0 @ 0x809bf0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_00809ec0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  puVar2 = (undefined4 *)0x0;
  for (puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[2]) {
    iVar3 = FUN_00809bf0(puVar1,puVar2,param_1);
    if (iVar3 == 0) {
      return 0;
    }
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 8) = *puVar1;
    }
    puVar2 = puVar1;
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  iVar3 = FUN_00809bf0(puVar1,puVar2,param_1);
  if (iVar3 == 0) {
    return 0;
  }
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 8) = *puVar1;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return 1;
}

