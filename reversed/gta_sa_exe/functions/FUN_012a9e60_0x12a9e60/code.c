/*
 * Decompiled function
 * Entry address: 0x12a9e60
 * Signature: undefined FUN_012a9e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc22b0 @ 0xcc22b0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_012a9e60(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00cc22b0(0x14,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
    puVar1[3] = param_2[3];
    puVar1[4] = param_2[4];
  }
  return;
}

