/*
 * Decompiled function
 * Entry address: 0x563220
 * Signature: undefined FUN_00563220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00542800 @ 0x542800 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_00563220(int *param_1)

{
  byte bVar1;
  int iVar2;
  
  if (param_1[6] != 0) {
    iVar2 = *(int *)(param_1[6] + 4) + 0x10;
    if (param_1[5] == 0) {
      FUN_0054ef40(iVar2);
    }
    else {
      FUN_0059ad70(iVar2);
    }
  }
  FUN_00532b00();
  (**(code **)(*param_1 + 8))();
  bVar1 = *(byte *)((int)param_1 + 0x36) & 7;
  if ((((bVar1 != 1) && (bVar1 != 5)) && ((param_1[7] & 4U) == 0)) && ((param_1[7] & 0x40000U) == 0)
     ) {
    FUN_00542800();
    return;
  }
  return;
}

