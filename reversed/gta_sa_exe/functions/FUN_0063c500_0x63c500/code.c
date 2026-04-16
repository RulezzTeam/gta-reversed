/*
 * Decompiled function
 * Entry address: 0x63c500
 * Signature: undefined FUN_0063c500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0063c500(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if (*(int *)(in_ECX + 8) == 0) {
    return;
  }
  cVar1 = *(char *)(*(int *)(in_ECX + 8) + 0x3ba);
  if ((((cVar1 == '\x02') || (cVar1 == '\x03')) || (cVar1 == '\x04')) ||
     ((cVar1 == '\x05' || (cVar1 == '\x06')))) {
    cVar1 = FUN_006181a0(param_1);
    if (cVar1 != '\0') {
      return;
    }
    _rand();
    iVar2 = FUN_00821b40();
    if (4 < iVar2) {
      return;
    }
    uVar10 = 0;
    uVar9 = 3;
    uVar8 = 500;
    uVar7 = 0x3e800000;
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = 5;
    uVar3 = 3000;
    iVar2 = FUN_0056e210(0,3000,5,0,0,0x3e800000,500,3,0);
  }
  else {
    if ((cVar1 != '\x0f') && (cVar1 != '\x10')) {
      return;
    }
    cVar1 = FUN_006181a0(param_1);
    if (cVar1 != '\0') {
      return;
    }
    iVar2 = FUN_00407180(0,100);
    if (4 < iVar2) {
      return;
    }
    iVar2 = *(int *)(*(int *)(in_ECX + 8) + 0x41c);
    if (iVar2 == 0) {
      return;
    }
    if ((*(byte *)(iVar2 + 0x36) & 7) != 2) {
      return;
    }
    uVar10 = 0;
    uVar9 = 3;
    uVar8 = 500;
    uVar7 = 0x3e800000;
    uVar6 = 0;
    uVar5 = 0;
    if (*(int *)(iVar2 + 0x460) == 0) {
      uVar4 = 0xffffffff;
      uVar3 = 3000;
    }
    else {
      uVar4 = 5;
      uVar3 = 3000;
      iVar2 = *(int *)(iVar2 + 0x460);
    }
  }
  FUN_00618970("DriveCar",param_1,iVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10);
  return;
}

