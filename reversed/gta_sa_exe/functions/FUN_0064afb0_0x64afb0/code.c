/*
 * Decompiled function
 * Entry address: 0x64afb0
 * Signature: undefined FUN_0064afb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00646410 @ 0x646410 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0064afb0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_00646410(&uStack_4,&uStack_8);
  uVar1 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),uStack_4,uStack_8,0x447a0000);
  *(undefined4 *)(in_ECX + 0xc) = uVar1;
  FUN_004cebe0(&LAB_00646490,in_ECX);
  return;
}

