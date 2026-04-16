/*
 * Decompiled function
 * Entry address: 0x74a1c0
 * Signature: undefined FUN_0074a1c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007520d0 @ 0x7520d0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_0074a1c0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(DAT_00c924dc + param_1);
  *(undefined4 *)puVar1[2] = puVar1[1];
  *(undefined4 *)(puVar1[1] + 4) = puVar1[2];
  puVar1[2] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  FUN_007520d0(param_1);
  return param_1;
}

