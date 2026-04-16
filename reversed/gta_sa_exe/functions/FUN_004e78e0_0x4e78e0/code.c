/*
 * Decompiled function
 * Entry address: 0x4e78e0
 * Signature: undefined FUN_004e78e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004e78e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xc) != '\0') {
    uVar1 = FUN_00821b40();
    *(undefined4 *)(in_ECX + 0xa0) = uVar1;
  }
  return;
}

