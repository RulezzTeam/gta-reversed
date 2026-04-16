/*
 * Decompiled function
 * Entry address: 0x71acd0
 * Signature: undefined FUN_0071acd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 */

void FUN_0071acd0(undefined4 param_1)

{
  if (DAT_00c71bd8 < 0x1f) {
    *(undefined4 *)(&DAT_00c71b58 + DAT_00c71bd8 * 4) = param_1;
    DAT_00c71bd8 = DAT_00c71bd8 + 1;
  }
  return;
}

