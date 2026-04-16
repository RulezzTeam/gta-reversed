/*
 * Decompiled function
 * Entry address: 0x7498e0
 * Signature: undefined FUN_007498e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_007498e0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = *(undefined4 **)(param_1 + 8);
      (puVar1 != (undefined4 *)(param_1 + 8) && (iVar2 = iVar2 + 1, puVar1 != (undefined4 *)0x40));
      puVar1 = (undefined4 *)*puVar1) {
  }
  return iVar2;
}

