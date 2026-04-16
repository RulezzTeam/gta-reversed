/*
 * Decompiled function
 * Entry address: 0x669650
 * Signature: undefined FUN_00669650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int * | int
 */

int FUN_00669650(int param_1,char param_2,int *param_3)

{
  if (param_2 == '\0') {
    return 900;
  }
  if (param_1 == *param_3) {
    return 0x516;
  }
  return (-(uint)(param_1 + 1 != *param_3) & 0xfffffffd) + 0x387;
}

