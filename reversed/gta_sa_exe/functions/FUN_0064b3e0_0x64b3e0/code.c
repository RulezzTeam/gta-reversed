/*
 * Decompiled function
 * Entry address: 0x64b3e0
 * Signature: undefined FUN_0064b3e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e3b00 @ 0x6e3b00 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0064b3e0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_006e3b00(0x174);
  uVar1 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),uVar1,0x174,0x447a0000);
  *(undefined4 *)(in_ECX + 0xc) = uVar1;
  FUN_004cebe0(&LAB_00646970,in_ECX);
  return;
}

