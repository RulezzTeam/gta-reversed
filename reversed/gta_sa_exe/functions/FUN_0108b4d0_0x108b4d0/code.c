/*
 * Decompiled function
 * Entry address: 0x108b4d0
 * Signature: undefined FUN_0108b4d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_0108b4d0(int param_1)

{
  uint uStack_8;
  
  uStack_8 = 0;
  while( true ) {
    if (7 < uStack_8) {
      return 1;
    }
    if (*(char *)(param_1 + uStack_8) != (&DAT_0153f028)[*(byte *)(param_1 + uStack_8)]) break;
    uStack_8 = uStack_8 + 1;
  }
  return 0;
}

