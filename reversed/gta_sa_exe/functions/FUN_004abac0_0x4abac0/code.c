/*
 * Decompiled function
 * Entry address: 0x4abac0
 * Signature: undefined FUN_004abac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00403c75 @ 0x403c75 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004abac0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x28))();
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x36) & 7) == 3)) {
    uVar2 = FUN_00403c75();
    return uVar2;
  }
  return 0;
}

