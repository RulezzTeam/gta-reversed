/*
 * Decompiled function
 * Entry address: 0x64563e
 * Signature: undefined FUN_0064563e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_0064563e(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int in_EAX;
  int in_ECX;
  
  *param_3 = *(undefined4 *)(&DAT_00c1cde0 + in_ECX * 4 + in_EAX);
  *param_4 = *(undefined4 *)(in_EAX + 0xc1cdf0 + in_ECX * 4);
  return;
}

