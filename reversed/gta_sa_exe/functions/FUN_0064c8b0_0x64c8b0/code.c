/*
 * Decompiled function
 * Entry address: 0x64c8b0
 * Signature: undefined FUN_0064c8b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006485a0 @ 0x6485a0 | (global)
 * CALLEE: FUN_00439a80 @ 0x439a80 | (global)
 * CALLEE: FUN_005e4500 @ 0x5e4500 | (global)
 * CALLEE: FUN_00648520 @ 0x648520 | (global)
 * CALLEE: thunk_FUN_0040375d @ 0x64c6a0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0064c8b0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (*(int *)(param_1 + 0x58c) != 0)) {
    FUN_006485a0(param_1);
    FUN_00439a80(0,0,*(undefined4 *)(param_1 + 0x558));
    FUN_005e4500(0);
    FUN_00648520(param_1);
    if (*(char *)(in_ECX + 0x14) != '\0') {
      uVar1 = thunk_FUN_0040375d(0x342);
      return uVar1;
    }
    uVar1 = thunk_FUN_0040375d(0x335);
    return uVar1;
  }
  return 0;
}

