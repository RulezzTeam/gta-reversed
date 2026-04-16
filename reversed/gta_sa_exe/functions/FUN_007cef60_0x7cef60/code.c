/*
 * Decompiled function
 * Entry address: 0x7cef60
 * Signature: undefined FUN_007cef60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00809540 @ 0x809540 | (global)
 * CALLEE: FUN_00809530 @ 0x809530 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00809440 @ 0x809440 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 */

undefined4 FUN_007cef60(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00809540(param_1[1]);
  for (puVar2 = (undefined4 *)FUN_00809530(param_1[1]); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    (**(code **)(*param_1 + 0x1c))(*puVar2);
  }
  FUN_00809440(param_1[1]);
  return 1;
}

