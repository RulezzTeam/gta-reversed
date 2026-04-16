/*
 * Decompiled function
 * Entry address: 0x648100
 * Signature: undefined FUN_00648100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00401faa @ 0x401faa | (global)
 * CALLEE: FUN_006e3b00 @ 0x6e3b00 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00648100(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) - 8U < 0xb) {
    FUN_00401faa();
    return;
  }
  uVar1 = FUN_006e3b00(*param_2);
  *param_1 = uVar1;
  return;
}

