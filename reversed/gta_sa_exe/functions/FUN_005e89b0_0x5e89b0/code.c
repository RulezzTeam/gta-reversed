/*
 * Decompiled function
 * Entry address: 0x5e89b0
 * Signature: undefined FUN_005e89b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600ff0 @ 0x600ff0 | (global)
 * CALLEE: FUN_005e0360 @ 0x5e0360 | (global)
 * CALLEE: FUN_005e8910 @ 0x5e8910 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005e89b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x598) != 0) && (*(int *)(in_ECX + 0x598) != 1)) {
    iVar1 = FUN_00600ff0(0);
    if ((iVar1 != 0) && ((*(int *)(iVar1 + 8) != 0 && (*(char *)(iVar1 + 0x18) == '\x06')))) {
      FUN_005e0360(1);
    }
  }
  if (*(int *)(in_ECX + 0x710) == 0x37) {
    *(undefined4 *)(in_ECX + 0x714) = param_2;
    *(undefined4 *)(in_ECX + 0x710) = param_1;
    FUN_005e8910();
  }
  return;
}

