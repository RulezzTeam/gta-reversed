/*
 * Decompiled function
 * Entry address: 0x1097f50
 * Signature: undefined FUN_01097f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc22b0 @ 0xcc22b0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_01097f50(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00cc22b0(8,param_1);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    *puVar2 = *param_2;
    puVar2[1] = uVar1;
  }
  return;
}

