/*
 * Decompiled function
 * Entry address: 0x4d6870
 * Signature: undefined FUN_004d6870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_004d6870(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(DAT_00b5f878 + param_1);
  iVar2 = FUN_0053cf30(param_2);
  puVar1 = (undefined4 *)*puVar1;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (*(int *)puVar1[4] == iVar2) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + -1;
}

