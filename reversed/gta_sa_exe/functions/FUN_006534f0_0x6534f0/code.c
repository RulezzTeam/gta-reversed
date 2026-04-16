/*
 * Decompiled function
 * Entry address: 0x6534f0
 * Signature: undefined FUN_006534f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006533e0 @ 0x6533e0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_006534f0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0x1f5) {
    uVar2 = FUN_006533e0(0x516);
    return uVar2;
  }
  if (iVar1 == 0x386) {
    uVar2 = FUN_006533e0(0x1f5);
    return uVar2;
  }
  return 0;
}

