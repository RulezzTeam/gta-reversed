/*
 * Decompiled function
 * Entry address: 0x647690
 * Signature: undefined FUN_00647690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e3b00 @ 0x6e3b00 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00647690(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  switch(*(undefined4 *)(in_ECX + 0x18)) {
  case 8:
  case 9:
    *param_2 = 0x181;
    break;
  case 10:
  case 0xb:
    *param_2 = 0x180;
  }
  uVar1 = FUN_006e3b00(*param_2);
  *param_1 = uVar1;
  return;
}

