/*
 * Decompiled function
 * Entry address: 0x6e3e60
 * Signature: undefined FUN_006e3e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8e30 @ 0x4a8e30 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_006e3e60(void)

{
  int in_ECX;
  
  FUN_004a8e30(in_ECX);
  FUN_004a8df0(in_ECX);
  FUN_00563280(*(undefined4 *)(in_ECX + 8));
  if (*(undefined4 **)(in_ECX + 8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 8))(1);
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  DAT_00bb4a70 = DAT_00bb4a70 + -1;
  return;
}

