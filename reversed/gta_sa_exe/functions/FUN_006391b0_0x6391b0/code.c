/*
 * Decompiled function
 * Entry address: 0x6391b0
 * Signature: undefined FUN_006391b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00633470 @ 0x633470 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_006391b0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if ((iVar1 != 0xd9) && (iVar1 != 0x38f)) {
    return 0;
  }
  uVar2 = FUN_00633470(0x516);
  return uVar2;
}

