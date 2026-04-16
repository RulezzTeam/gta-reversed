/*
 * Decompiled function
 * Entry address: 0x608830
 * Signature: undefined FUN_00608830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_00608830(int param_1)

{
  if (param_1 < 0x20) {
    return 1 << ((byte)param_1 & 0x1f);
  }
  return 0;
}

