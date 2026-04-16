/*
 * Decompiled function
 * Entry address: 0x67ba10
 * Signature: undefined FUN_0067ba10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * TYPE: int | int
 */

void FUN_0067ba10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 100) != 0) {
    FUN_004aa3f0();
    *(undefined4 *)(in_ECX + 100) = 0;
  }
  if (*(int *)(in_ECX + 0x68) != 0) {
    FUN_004aa3f0();
    *(undefined4 *)(in_ECX + 0x68) = 0;
  }
  return;
}

