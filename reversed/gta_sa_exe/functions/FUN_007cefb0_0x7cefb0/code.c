/*
 * Decompiled function
 * Entry address: 0x7cefb0
 * Signature: int * FUN_007cefb0(int * param_1, undefined4 param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00809240 @ 0x809240 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 */

int * __cdecl FUN_007cefb0(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00809240(param_1[1],*(uint *)(*param_1 + 4) | 0x30000);
  *puVar1 = param_2;
  (**(code **)(*param_1 + 0x18))(param_2);
  return param_1;
}

