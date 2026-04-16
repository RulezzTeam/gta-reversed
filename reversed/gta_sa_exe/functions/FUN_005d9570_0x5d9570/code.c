/*
 * Decompiled function
 * Entry address: 0x5d9570
 * Signature: undefined FUN_005d9570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d9110 @ 0x5d9110 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_005d9570(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if ((undefined4 *)*param_1 == &DAT_00c02d18) {
    puVar1 = (undefined4 *)FUN_005d9110();
    *param_1 = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    *puVar1 = DAT_00c02d18;
    puVar1[1] = DAT_00c02d1c;
    puVar1[2] = DAT_00c02d20;
  }
  return;
}

