/*
 * Decompiled function
 * Entry address: 0x4cb530
 * Signature: undefined FUN_004cb530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004cb530(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00b4ea00,0x30411);
  *puVar1 = param_1;
  puVar1[1] = DAT_00b4e9fc;
  DAT_00b4e9fc = puVar1;
  return;
}

