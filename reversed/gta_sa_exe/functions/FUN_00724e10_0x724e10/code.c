/*
 * Decompiled function
 * Entry address: 0x724e10
 * Signature: undefined FUN_00724e10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

void FUN_00724e10(undefined4 param_1)

{
  short sVar1;
  int in_ECX;
  
  sVar1 = FUN_00821b40();
  if ((*(short *)(in_ECX + 0x84) == sVar1) &&
     (sVar1 = FUN_00821b40(), *(short *)(in_ECX + 0x86) == sVar1)) {
    return;
  }
  *(undefined4 *)(in_ECX + 0x38) = param_1;
  return;
}

