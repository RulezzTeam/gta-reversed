/*
 * Decompiled function
 * Entry address: 0x7337d0
 * Signature: undefined FUN_007337d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_007337d0(void)

{
  undefined4 *puVar1;
  
  for (puVar1 = DAT_00c88198; puVar1 != (undefined4 *)&DAT_00c88178;
      puVar1 = (undefined4 *)puVar1[3]) {
    (*(code *)puVar1[1])(*puVar1,puVar1[2]);
  }
  return;
}

