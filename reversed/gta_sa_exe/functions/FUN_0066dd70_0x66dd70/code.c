/*
 * Decompiled function
 * Entry address: 0x66dd70
 * Signature: undefined FUN_0066dd70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006688d0 @ 0x6688d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0066dd70(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if ((iVar1 != 0x387) && (iVar1 != 0x3fc)) {
    return 0;
  }
  uVar2 = FUN_006688d0(0x516);
  return uVar2;
}

