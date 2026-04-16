/*
 * Decompiled function
 * Entry address: 0x657a10
 * Signature: undefined FUN_00657a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined1 FUN_00657a10(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 8) != '\0') {
    return 1;
  }
  if (*(int *)(in_ECX + 0xc) == 0) {
    uVar1 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,0x26,0x41000000);
    *(undefined4 *)(in_ECX + 0xc) = uVar1;
    FUN_004cebe0(&LAB_00653150,in_ECX);
  }
  return *(undefined1 *)(in_ECX + 8);
}

