/*
 * Decompiled function
 * Entry address: 0x4e8290
 * Signature: undefined FUN_004e8290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_004e8290(char param_1)

{
  int in_ECX;
  
  if ((param_1 == '\f') && (DAT_00b6b976 == 0)) {
    param_1 = '\r';
  }
  if ((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) {
    *(int *)(in_ECX + 0x7c) = (int)param_1;
    return;
  }
  *(int *)(in_ECX + 0x78) = (int)param_1;
  *(undefined4 *)(in_ECX + 0x5c) = DAT_00b7cb7c;
  return;
}

