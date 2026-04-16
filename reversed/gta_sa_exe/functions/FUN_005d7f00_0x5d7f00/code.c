/*
 * Decompiled function
 * Entry address: 0x5d7f00
 * Signature: undefined FUN_005d7f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d6e90 @ 0x5d6e90 | (global)
 * CALLEE: FUN_005d71c0 @ 0x5d71c0 | (global)
 * CALLEE: FUN_005d7e50 @ 0x5d7e50 | (global)
 * TYPE: int | int
 */

void FUN_005d7f00(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = FUN_005d6e90(iVar1);
  if ((iVar2 != 0) && (*(int *)(iVar1 + 0x30) != 0)) {
    FUN_005d71c0(param_1);
    return;
  }
  FUN_005d7e50(param_1);
  return;
}

