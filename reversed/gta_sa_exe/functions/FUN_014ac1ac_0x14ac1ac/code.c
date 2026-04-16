/*
 * Decompiled function
 * Entry address: 0x14ac1ac
 * Signature: undefined FUN_014ac1ac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_014ac1ac(int param_1)

{
  uint uStack_8;
  
  uStack_8 = 0;
  while( true ) {
    if (7 < uStack_8) {
      return 1;
    }
    if (*(char *)(param_1 + uStack_8) != *(char *)(*(byte *)(param_1 + uStack_8) + 0x416e50)) break;
    uStack_8 = uStack_8 + 1;
  }
  return 0;
}

