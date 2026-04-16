/*
 * Decompiled function
 * Entry address: 0x41bf70
 * Signature: undefined FUN_0041bf70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

float10 FUN_0041bf70(int param_1)

{
  if ((*(byte *)(param_1 + 0x428) & 1) != 0) {
    return (float10)50.0;
  }
  return (float10)*(byte *)(param_1 + 0x3dd) + (float10)5.0;
}

