/*
 * Decompiled function
 * Entry address: 0x1134c40
 * Signature: undefined FUN_01134c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:__time32 @ 0x115d0de | (global)
 * TYPE: uint | uint
 */

void FUN_01134c40(uint param_1)

{
  if (0 < (int)param_1) {
    param_1 = (int)param_1 % 0x7fffffff;
  }
  if ((int)param_1 < 0) {
    param_1 = FID_conflict___time32((__time32_t *)0x0);
    param_1 = param_1 % 0x7fffffff;
  }
  *(uint *)(&DAT_0149d088 + DAT_0141a7fc * 4) = param_1;
  return;
}

