/*
 * Decompiled function
 * Entry address: 0x6f5eb0
 * Signature: undefined FUN_006f5eb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: int | int
 */

int FUN_006f5eb0(int param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = 0;
  if (param_2 != 0) {
    while( true ) {
      param_1 = *(int *)(param_1 + 0x5d4);
      if (param_1 == 0) break;
      bVar1 = bVar1 + 1;
      if (param_2 <= bVar1) {
        return param_1;
      }
    }
    param_1 = 0;
  }
  return param_1;
}

