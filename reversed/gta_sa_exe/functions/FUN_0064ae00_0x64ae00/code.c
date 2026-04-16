/*
 * Decompiled function
 * Entry address: 0x64ae00
 * Signature: undefined FUN_0064ae00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e3b00 @ 0x6e3b00 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0064ae00(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if ((*(int *)(in_ECX + 0x14) == 10) || (uVar2 = 0x186, *(int *)(in_ECX + 0x14) == 0xb)) {
    uVar2 = 0x185;
  }
  uVar1 = FUN_006e3b00(uVar2);
  uVar2 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),uVar1,uVar2,0x40800000);
  *(undefined4 *)(in_ECX + 0xc) = uVar2;
  FUN_004cebe0(&LAB_006461a0,in_ECX);
  return;
}

