/*
 * Decompiled function
 * Entry address: 0x65a7c0
 * Signature: undefined FUN_0065a7c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00658900 @ 0x658900 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0065a7c0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 8) & 1) != 0) {
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x540);
    *(byte *)(in_ECX + 8) = *(byte *)(in_ECX + 8) & 0xfe;
  }
  if ((*(byte *)(in_ECX + 8) & 2) != 0) {
    FUN_00658900(param_1);
    return 1;
  }
  if (*(int *)(in_ECX + 0x10) == 0) {
    uVar1 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0x2e,0x104,0x40800000);
    *(undefined4 *)(in_ECX + 0x10) = uVar1;
    FUN_004cebe0(&LAB_00658990,in_ECX);
  }
  return 0;
}

