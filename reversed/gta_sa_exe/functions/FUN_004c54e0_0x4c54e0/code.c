/*
 * Decompiled function
 * Entry address: 0x4c54e0
 * Signature: undefined FUN_004c54e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074bf20 @ 0x74bf20 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * TYPE: int | int
 */

void FUN_004c54e0(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      FUN_0074bf20(param_1,0);
      FUN_007f05a0(iVar1);
    }
    FUN_00749dc0(param_1);
  }
  return;
}

