/*
 * Decompiled function
 * Entry address: 0x50bf00
 * Signature: undefined FUN_0050bf00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_0050bf00(char param_1,char param_2,char param_3)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x55) = 0;
  if (((param_1 == '\x02') && (param_2 == '\x02')) && (param_3 == '\x02')) {
    *(undefined1 *)(in_ECX + 0x55) = 1;
  }
  DAT_00c3efa9 = param_2;
  DAT_00c3efa8 = param_1;
  DAT_00c3efaa = param_3;
  return;
}

