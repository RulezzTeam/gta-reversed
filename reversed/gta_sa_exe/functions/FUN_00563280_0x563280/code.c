/*
 * Decompiled function
 * Entry address: 0x563280
 * Signature: undefined FUN_00563280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00542860 @ 0x542860 | (global)
 * TYPE: byte | byte
 * TYPE: int * | int
 */

void FUN_00563280(int *param_1)

{
  byte bVar1;
  
  (**(code **)(*param_1 + 0xc))();
  bVar1 = *(byte *)((int)param_1 + 0x36) & 7;
  if ((1 < bVar1) && (bVar1 < 5)) {
    FUN_00542860();
    return;
  }
  return;
}

