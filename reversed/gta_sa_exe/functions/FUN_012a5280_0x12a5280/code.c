/*
 * Decompiled function
 * Entry address: 0x12a5280
 * Signature: undefined FUN_012a5280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:__time32 @ 0x115d0de | (global)
 * CALLEE: FUN_0115d182 @ 0x115d182 | (global)
 * CALLEE: FUN_0115d18c @ 0x115d18c | (global)
 */

void FUN_012a5280(void)

{
  if (DAT_01422ccc == 0) {
    DAT_01422ccc = FID_conflict___time32((__time32_t *)0x0);
    FUN_0115d182(DAT_01422ccc);
  }
  FUN_0115d18c();
  return;
}

