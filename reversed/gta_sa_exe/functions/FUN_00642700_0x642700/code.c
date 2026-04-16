/*
 * Decompiled function
 * Entry address: 0x642700
 * Signature: undefined FUN_00642700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e3b00 @ 0x6e3b00 | (global)
 * CALLEE: FUN_004d3aa0 @ 0x4d3aa0 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00642700(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_006e3b00(0x182);
  uVar1 = FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),uVar1,0x182);
  *(undefined4 *)(in_ECX + 0xc) = uVar1;
  FUN_004cebe0(FUN_0063c840,in_ECX);
  return;
}

