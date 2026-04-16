/*
 * Decompiled function
 * Entry address: 0x835932
 * Signature: undefined FUN_00835932(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: FUN_0083537e @ 0x83537e | (global)
 * CALLEE: FUN_0082ad12 @ 0x82ad12 | (global)
 */

void FUN_00835932(void)

{
  if (DAT_00c9b06c == 0) {
    __lock(6);
    if (DAT_00c9b06c == 0) {
      FUN_0083537e();
      DAT_00c9b06c = DAT_00c9b06c + 1;
    }
    FUN_0082ad12(6);
  }
  return;
}

