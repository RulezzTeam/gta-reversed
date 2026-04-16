/*
 * Decompiled function
 * Entry address: 0x677880
 * Signature: undefined FUN_00677880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00677880(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    FUN_004cebc0(&LAB_004d1390,0);
  }
  _rand();
  iVar1 = FUN_00821b40();
  if (iVar1 < 0x3d) {
    if (iVar1 < 0x24) {
      iVar1 = ((iVar1 < 0xb) - 1 & 3) + 0x14d;
    }
    else {
      iVar1 = 0x14e;
    }
  }
  else {
    iVar1 = 0x14f;
  }
  uVar2 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0x55,iVar1,0x40800000);
  *(undefined4 *)(in_ECX + 0x14) = uVar2;
  FUN_004cebe0(&LAB_00676190,in_ECX);
  return;
}

