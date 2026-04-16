/*
 * Decompiled function
 * Entry address: 0x1155728
 * Signature: undefined FUN_01155728(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc32c8 @ 0xcc32c8 | (global)
 * CALLEE: FUN_00cc32d4 @ 0xcc32d4 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_01155728(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00cc32c8(s_ntdll_dll_014bea58);
  DAT_0141c734 = FUN_00cc32d4(uVar1,s_NtQueryInformationProcess_014bea7b);
  return;
}

