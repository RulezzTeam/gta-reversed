/*
 * Decompiled function
 * Entry address: 0x1242d90
 * Signature: undefined FUN_01242d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: FUN_01243940 @ 0x1243940 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01242d90(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)FUN_0113f1c0(*(undefined4 *)(in_ECX + 4));
  FUN_01243940(*puVar1);
  return param_1;
}

