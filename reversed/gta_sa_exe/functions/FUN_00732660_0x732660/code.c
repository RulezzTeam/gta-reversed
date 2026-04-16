/*
 * Decompiled function
 * Entry address: 0x732660
 * Signature: undefined FUN_00732660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732480 @ 0x732480 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_00732660(int param_1,undefined4 *param_2)

{
  if ((*(byte *)(param_1 + 2) & 4) != 0) {
    FUN_00732480(param_1,*param_2);
  }
  return param_1;
}

