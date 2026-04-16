/*
 * Decompiled function
 * Entry address: 0x6a3e60
 * Signature: undefined FUN_006a3e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * TYPE: int | int
 */

void FUN_006a3e60(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x978) != 0) {
    FUN_004aa3f0();
    *(undefined4 *)(in_ECX + 0x978) = 0;
  }
  if (*(int *)(in_ECX + 0x97c) != 0) {
    FUN_004aa3f0();
    *(undefined4 *)(in_ECX + 0x97c) = 0;
  }
  return;
}

