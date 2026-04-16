/*
 * Decompiled function
 * Entry address: 0x418100
 * Signature: undefined FUN_00418100(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00417fd0 @ 0x417fd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void __cdecl FUN_00418100(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  FUN_00417fd0(param_3,param_2 + 0xc,param_2,param_4);
  FUN_00417fd0(param_3,param_2 + 0x18,param_2 + 0xc,param_4 + 0xc);
  FUN_00417fd0(param_3,param_2,param_2 + 0x18,param_4 + 0x18);
  return;
}

