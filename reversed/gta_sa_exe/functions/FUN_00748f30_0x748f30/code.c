/*
 * Decompiled function
 * Entry address: 0x748f30
 * Signature: undefined FUN_00748f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

int FUN_00748f30(int param_1,undefined1 param_2)

{
  if (param_1 != 0) {
    *(undefined1 *)(DAT_00c92478 + param_1) = param_2;
    return param_1;
  }
  return 0;
}

