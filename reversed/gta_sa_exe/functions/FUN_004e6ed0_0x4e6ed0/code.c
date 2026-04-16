/*
 * Decompiled function
 * Entry address: 0x4e6ed0
 * Signature: undefined FUN_004e6ed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e6b60 @ 0x4e6b60 | (global)
 * CALLEE: FUN_004e6bc0 @ 0x4e6bc0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_004e6ed0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 in_ECX;
  
  uVar1 = DAT_00b7cb84;
  if ((((DAT_00b61d4c == 0) && (DAT_00b61d50 <= DAT_00b7cb84)) && (DAT_00b6f065 == '\0')) &&
     (DAT_00b61d4e == '\0')) {
    FUN_004e6b60(param_1,param_2);
    DAT_00b61d04 = 0;
    DAT_00b61d10 = &DAT_00b61d34;
    DAT_00b61d48 = in_ECX;
    FUN_004e6bc0();
    DAT_00b61d0c = uVar1 + DAT_008c8144;
    DAT_00b61d08 = uVar1 + DAT_008c8148;
    DAT_00b61d4c = 2;
  }
  return;
}

