/*
 * Decompiled function
 * Entry address: 0x146083c
 * Signature: undefined FUN_0146083c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145be4c @ 0x145be4c | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_0146083c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0145be4c(8,param_1);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    *puVar2 = *param_2;
    puVar2[1] = uVar1;
  }
  return;
}

