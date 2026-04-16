/*
 * Decompiled function
 * Entry address: 0x11388b0
 * Signature: undefined FUN_011388b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01137d70 @ 0x1137d70 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

bool FUN_011388b0(undefined1 *param_1)

{
  int iVar1;
  undefined1 auStack_144 [160];
  undefined1 auStack_a4 [160];
  
  if (param_1 == (undefined1 *)0x0) {
    param_1 = auStack_a4;
    iVar1 = FUN_01137d70(auStack_144,param_1);
    if (iVar1 == 0) {
      return false;
    }
  }
  return *(int *)(param_1 + 0x10) == 1;
}

