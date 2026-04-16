/*
 * Decompiled function
 * Entry address: 0x694640
 * Signature: undefined FUN_00694640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * CALLEE: FUN_00694390 @ 0x694390 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00694640(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    uVar1 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,0x8d,0x40800000);
    *(undefined4 *)(in_ECX + 0x10) = uVar1;
    FUN_004cebc0(&LAB_00692550,in_ECX);
  }
  FUN_00694390(param_1);
  return;
}

