/*
 * Decompiled function
 * Entry address: 0x6379f0
 * Signature: undefined FUN_006379f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_006379f0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(char *)(in_ECX + 8) == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    uVar3 = 0x94;
    uVar2 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    uVar3 = 0x134;
    uVar2 = 0x35;
  }
  uVar1 = FUN_004d4610(uVar1,uVar2,uVar3,0x40800000);
  *(undefined4 *)(in_ECX + 0xc) = uVar1;
  FUN_004cebe0(&LAB_00631150,in_ECX);
  return;
}

