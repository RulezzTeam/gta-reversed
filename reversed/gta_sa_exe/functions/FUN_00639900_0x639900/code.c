/*
 * Decompiled function
 * Entry address: 0x639900
 * Signature: undefined FUN_00639900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e4500 @ 0x5e4500 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_006397e0 @ 0x6397e0 | (global)
 * TYPE: int | int
 */

void FUN_00639900(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x28) != '\0') {
    FUN_005e4500(0x36);
    *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xfffffdff;
    iVar1 = FUN_0056e210(0xffffffff);
    if (param_1 == iVar1) {
      FUN_0055c180(0xaa,0x3f800000);
    }
    *(undefined1 *)(in_ECX + 0x28) = 0;
  }
  FUN_006397e0(param_1);
  return;
}

