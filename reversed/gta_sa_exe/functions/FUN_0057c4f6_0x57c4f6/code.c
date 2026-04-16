/*
 * Decompiled function
 * Entry address: 0x57c4f6
 * Signature: undefined FUN_0057c4f6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_0057c4f6(int param_1,int param_2,int param_3,int param_4)

{
  int in_EAX;
  int in_ECX;
  
  if ((((param_1 < in_EAX) && (in_EAX < param_2)) && (param_3 < *(int *)(in_ECX + 0xc0))) &&
     (*(int *)(in_ECX + 0xc0) < param_4)) {
    return 1;
  }
  return 0;
}

