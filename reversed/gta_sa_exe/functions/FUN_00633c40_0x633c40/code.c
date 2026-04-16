/*
 * Decompiled function
 * Entry address: 0x633c40
 * Signature: undefined FUN_00633c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00633c40(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54) == 0) {
    if (*(int *)(in_ECX + 8) == -1) {
      *(undefined4 *)(in_ECX + 8) = 0;
    }
    *(int *)(in_ECX + 0x48) = DAT_00b7cb84 + param_1;
    *(undefined4 *)(in_ECX + 0x54) = 1;
  }
  return;
}

