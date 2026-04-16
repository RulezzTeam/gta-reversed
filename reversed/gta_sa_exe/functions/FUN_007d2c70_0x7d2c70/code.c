/*
 * Decompiled function
 * Entry address: 0x7d2c70
 * Signature: undefined FUN_007d2c70(int param_1, int param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * TYPE: int | int
 */

void __cdecl FUN_007d2c70(int param_1,int param_2)

{
  if (8 < param_2) {
    FUN_007d34f0(param_1,s_Too_many_bytes_for_PNG_signature_008df6b4);
  }
  *(byte *)(param_1 + 300) = (param_2 < 0) - 1U & (byte)param_2;
  return;
}

