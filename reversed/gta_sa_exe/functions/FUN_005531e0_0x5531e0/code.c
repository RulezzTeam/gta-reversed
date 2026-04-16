/*
 * Decompiled function
 * Entry address: 0x5531e0
 * Signature: undefined FUN_005531e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00405bcf @ 0x735c70 | (global)
 * CALLEE: FUN_00735d30 @ 0x735d30 | (global)
 * CALLEE: FUN_00733f10 @ 0x733f10 | (global)
 */

void FUN_005531e0(void)

{
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0x14,2);
  thunk_FUN_00405bcf();
  FUN_00735d30();
  FUN_00733f10();
  return;
}

