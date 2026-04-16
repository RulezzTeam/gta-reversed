/*
 * Decompiled function
 * Entry address: 0x4c7f80
 * Signature: undefined FUN_004c7f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_004c7f80(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != 0; param_1 = param_1 >> 4) {
    if (((byte)param_1 & 0xf) != 0xf) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}

