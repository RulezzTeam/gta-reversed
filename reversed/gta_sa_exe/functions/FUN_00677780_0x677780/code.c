/*
 * Decompiled function
 * Entry address: 0x677780
 * Signature: undefined FUN_00677780(void)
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

void FUN_00677780(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    FUN_004cebc0(&LAB_004d1390,0);
  }
  _rand();
  iVar1 = FUN_00821b40();
  if (iVar1 < 0x29) {
    if (iVar1 < 0xb) {
      uVar2 = 0x14c;
      _rand();
    }
    else {
      uVar2 = 0x14a;
      _rand();
    }
    iVar1 = FUN_00821b40();
    iVar3 = 2000;
  }
  else {
    uVar2 = 0x14b;
    _rand();
    iVar1 = FUN_00821b40();
    iVar3 = 7000;
  }
  uVar2 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0x55,uVar2,param_2);
  *(undefined4 *)(in_ECX + 0x14) = uVar2;
  FUN_004cebe0(&LAB_00676190,in_ECX);
  uVar2 = DAT_00b7cb84;
  *(int *)(in_ECX + 0x2c) = iVar3 - iVar1;
  *(undefined4 *)(in_ECX + 0x28) = uVar2;
  *(undefined1 *)(in_ECX + 0x30) = 1;
  return;
}

