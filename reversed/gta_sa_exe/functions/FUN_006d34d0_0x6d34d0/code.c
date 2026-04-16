/*
 * Decompiled function
 * Entry address: 0x6d34d0
 * Signature: undefined FUN_006d34d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732260 @ 0x732260 | (global)
 * CALLEE: FUN_0074a4c0 @ 0x74a4c0 | (global)
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * CALLEE: FUN_004c4bb0 @ 0x4c4bb0 | (global)
 * TYPE: int | int
 */

int FUN_006d34d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00732260(param_1);
  if (iVar1 != 0) {
    FUN_0074a4c0(*(undefined4 *)(param_1 + 0x3c),param_1);
    FUN_00749dc0(param_1);
    FUN_004c4bb0();
  }
  return param_1;
}

