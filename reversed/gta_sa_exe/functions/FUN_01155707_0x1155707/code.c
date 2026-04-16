/*
 * Decompiled function
 * Entry address: 0x1155707
 * Signature: undefined FUN_01155707(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc32c8 @ 0xcc32c8 | (global)
 * CALLEE: FUN_00cc32d4 @ 0xcc32d4 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_01155707(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00cc32c8(s_ntdll_dll_014bea58);
  DAT_0141c730 = FUN_00cc32d4(uVar1,s_NtQuerySystemInformation_014bea62);
  return;
}

