/*
 * Decompiled function
 * Entry address: 0x816290
 * Signature: undefined FUN_00816290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00820c90 @ 0x820c90 | (global)
 * CALLEE: FUN_00810830 @ 0x810830 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_00816290(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    return param_1;
  }
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = FUN_00820c90(*param_2);
  }
  else {
    iVar1 = FUN_00820c90(*param_1);
    if (iVar1 != 0) {
      return (undefined4 *)0x0;
    }
    iVar1 = FUN_00820c90(*param_2);
  }
  if (iVar1 != 0) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_00810830(param_1,param_2);
  return puVar2;
}

