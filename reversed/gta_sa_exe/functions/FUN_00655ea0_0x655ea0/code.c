/*
 * Decompiled function
 * Entry address: 0x655ea0
 * Signature: undefined FUN_00655ea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: int | int
 */

void FUN_00655ea0(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,0x7e,0x41000000);
  *(int *)(in_ECX + 0x10) = iVar1;
  *(byte *)(iVar1 + 0x2e) = *(byte *)(iVar1 + 0x2e) & 0xfb;
  FUN_004cebe0(&LAB_00653290,in_ECX);
  return;
}

