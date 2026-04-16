/*
 * Decompiled function
 * Entry address: 0x67cb70
 * Signature: undefined FUN_0067cb70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00678900 @ 0x678900 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0067cb70(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0xcd) {
    uVar2 = FUN_00678900(0x516);
    return uVar2;
  }
  if (iVar1 == 0xcf) {
    uVar2 = FUN_00678900(0xcd);
    return uVar2;
  }
  return 0;
}

