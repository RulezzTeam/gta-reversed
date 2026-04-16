/*
 * Decompiled function
 * Entry address: 0x559540
 * Signature: undefined FUN_00559540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_00559540(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0x3b < param_1) {
    iVar1 = (param_1 - 0x3cU) / 0x3c + 1;
  }
  return iVar1;
}

