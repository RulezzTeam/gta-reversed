/*
 * Decompiled function
 * Entry address: 0x113f890
 * Signature: undefined FUN_0113f890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc22b0 @ 0xcc22b0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0113f890(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00cc22b0(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}

