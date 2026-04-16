/*
 * Decompiled function
 * Entry address: 0x639990
 * Signature: undefined FUN_00639990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00403866 @ 0x5dfd60 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00639990(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 8) != '\0') {
    thunk_FUN_00403866();
    return 1;
  }
  if (*(int *)(in_ECX + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x560) = 0;
    uVar1 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,0x88,0x40800000);
    *(undefined4 *)(in_ECX + 0xc) = uVar1;
    FUN_004cebe0(&LAB_00631d60,in_ECX);
  }
  return 0;
}

