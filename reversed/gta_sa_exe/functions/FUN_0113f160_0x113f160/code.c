/*
 * Decompiled function
 * Entry address: 0x113f160
 * Signature: undefined FUN_0113f160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01243960 @ 0x1243960 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_0113f160(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  FUN_01243960();
  *param_1 = uVar1;
  return param_1;
}

