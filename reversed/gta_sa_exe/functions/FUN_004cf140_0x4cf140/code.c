/*
 * Decompiled function
 * Entry address: 0x4cf140
 * Signature: undefined FUN_004cf140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f4f0 @ 0x72f4f0 | (global)
 * CALLEE: FUN_0072f4c0 @ 0x72f4c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004cf140(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_0072f4f0(*(int *)(in_ECX + 0x10));
  }
  uVar1 = FUN_0072f4c0(((param_1 * 0x18 - 1U >> 6) + 1) * 0x40,0x40,0);
  *(int *)(in_ECX + 8) = param_1;
  *(undefined4 *)(in_ECX + 0x10) = uVar1;
  return;
}

