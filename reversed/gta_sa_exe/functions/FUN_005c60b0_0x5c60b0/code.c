/*
 * Decompiled function
 * Entry address: 0x5c60b0
 * Signature: undefined FUN_005c60b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005c54f0 @ 0x5c54f0 | (global)
 * CALLEE: FUN_005c5ca0 @ 0x5c5ca0 | (global)
 * CALLEE: FUN_005c5ec0 @ 0x5c5ec0 | (global)
 * TYPE: int | int
 */

void FUN_005c60b0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14c);
  FUN_005c54f0(0xd8);
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  if (*(char *)(param_1 + 0xc4) != '\0') {
    FUN_005c5ca0();
  }
  if (*(char *)(param_1 + 0xcc) != '\0') {
    FUN_005c5ec0();
    return;
  }
  return;
}

