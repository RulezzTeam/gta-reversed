/*
 * Decompiled function
 * Entry address: 0x602050
 * Signature: undefined FUN_00602050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00602050(int param_1,int param_2)

{
  int in_ECX;
  
  if ((param_1 != 0x20) && ((param_1 == 0 || ((int)(uint)*(byte *)(in_ECX + 0xd2) < param_2)))) {
    *(char *)(in_ECX + 0xd1) = (char)param_1;
    *(char *)(in_ECX + 0xd2) = (char)param_2;
  }
  return;
}

