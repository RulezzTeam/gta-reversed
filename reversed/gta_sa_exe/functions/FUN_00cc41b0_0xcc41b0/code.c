/*
 * Decompiled function
 * Entry address: 0xcc41b0
 * Signature: undefined FUN_00cc41b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

int FUN_00cc41b0(uint param_1,uint param_2)

{
  int iStack_c;
  uint uStack_8;
  
  iStack_c = 10;
  uStack_8 = (param_1 << 0xb ^ param_1 ^ param_2) % 0x6eb;
  while( true ) {
    if (iStack_c < 1) {
      return -1;
    }
    if ((*(uint *)(&DAT_013903e4 + ((int)uStack_8 % 0x6eb) * 8) == param_1) ||
       (*(int *)(&DAT_013903e4 + ((int)uStack_8 % 0x6eb) * 8) == 0)) break;
    uStack_8 = uStack_8 + 1;
    iStack_c = iStack_c + -1;
  }
  return (int)uStack_8 % 0x6eb;
}

