/*
 * Decompiled function
 * Entry address: 0x4c5b30
 * Signature: undefined FUN_004c5b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_004c5b30(int param_1)

{
  char cVar1;
  
  if ((int *)(&DAT_00a9b0c8)[param_1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)(&DAT_00a9b0c8)[param_1] + 0x10))();
    if ((cVar1 == '\x06') && (*(int *)((&DAT_00a9b0c8)[param_1] + 0x3c) == 4)) {
      return 1;
    }
  }
  return 0;
}

