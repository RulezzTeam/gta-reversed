/*
 * Decompiled function
 * Entry address: 0x734e50
 * Signature: undefined FUN_00734e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_00734e50(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  while( true ) {
    if (puVar1 == (undefined4 *)(param_1 + 8)) {
      return (undefined4 *)0x0;
    }
    if ((puVar1 + 2 != (undefined4 *)0x0) && (iVar2 = FUN_0053cf30(puVar1 + 2), iVar2 == param_2))
    break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + -2;
}

