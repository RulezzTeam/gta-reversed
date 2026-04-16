/*
 * Decompiled function
 * Entry address: 0x737b80
 * Signature: undefined FUN_00737b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9810 @ 0x4a9810 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_00737b80(char param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) != 0) {
    if (param_1 != '\0') {
      FUN_004a9810(*(int *)(in_ECX + 0x20));
      *(undefined4 *)(in_ECX + 0x20) = 0;
      return;
    }
    FUN_004aa3f0();
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  return;
}

