/*
 * Decompiled function
 * Entry address: 0x55fecc
 * Signature: undefined FUN_0055fecc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0055fecc(undefined4 param_1,char param_2)

{
  int in_EAX;
  int in_ECX;
  bool in_SF;
  
  if (in_SF) {
    in_ECX = (in_ECX - 1U | 0xfffffff8) + 1;
  }
  DAT_00b79e40 = ((int)(in_EAX + (in_EAX >> 0x1f & 7U)) >> 3) + 0x15;
  DAT_00b79e44 = in_ECX;
  DAT_00b7c484 = 1;
  DAT_00b79e3c = 0;
  if (param_2 == '\0') {
    DAT_00b79e3c = 0x3f800000;
  }
  return;
}

