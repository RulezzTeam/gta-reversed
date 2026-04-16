/*
 * Decompiled function
 * Entry address: 0x657770
 * Signature: undefined FUN_00657770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00655390 @ 0x655390 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00657770(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0xd3) {
    uVar2 = FUN_00655390(0x516);
    return uVar2;
  }
  if (iVar1 == 0x19b) {
    uVar2 = FUN_00655390(0xd3);
    return uVar2;
  }
  return 0;
}

