/*
 * Decompiled function
 * Entry address: 0x599770
 * Signature: undefined FUN_00599770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00591700 @ 0x591700 | (global)
 * CALLEE: FUN_00591d20 @ 0x591d20 | (global)
 * CALLEE: FUN_005995b0 @ 0x5995b0 | (global)
 * CALLEE: FUN_00599210 @ 0x599210 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00599770(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(byte *)(*(int *)(in_ECX + 0x14) + 2) - 3;
  iVar3 = 2;
  iVar2 = *(byte *)(*(int *)(in_ECX + 0x14) + 3) - 3;
  if (1 < iVar4) {
    do {
      FUN_00591700(iVar3,iVar2,1,1,3,0);
      FUN_00591700(iVar3,2,1,1,3,0);
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar4);
  }
  iVar3 = 2;
  if (1 < iVar2) {
    do {
      FUN_00591700(2,iVar3,1,1,3,0);
      FUN_00591700(iVar4,iVar3,1,1,3,0);
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar2);
  }
  FUN_00591d20(2,2,0x3f000000,0x3f000000);
  FUN_00591d20(2,iVar2,0x3f000000,0xbf000000);
  FUN_00591d20(iVar4,2,0xbf000000,0x3f000000);
  FUN_00591d20(iVar4,iVar2,0xbf000000,0xbf000000);
  iVar2 = *(int *)(in_ECX + 0x14);
  uVar5 = (uint)*(byte *)(iVar2 + 3);
  iVar3 = *(byte *)(iVar2 + 2) - 1;
  FUN_00591700(*(char *)(iVar2 + 5) + -2,0,4,2,7,0);
  iVar2 = 1;
  if (1 < iVar3) {
    do {
      iVar4 = FUN_005995b0(0xffffffff,iVar2,0,2,2);
      iVar2 = iVar2 + iVar4;
    } while (iVar2 < iVar3);
  }
  iVar2 = 1;
  if (1 < iVar3) {
    do {
      iVar4 = FUN_005995b0(0xffffffff,iVar2,uVar5 - 1,0,0);
      iVar2 = iVar2 + iVar4;
    } while (iVar2 < iVar3);
  }
  iVar4 = uVar5 - 2;
  iVar2 = 1;
  if (0 < iVar4) {
    do {
      iVar1 = FUN_005995b0(0xffffffff,0,iVar2,1,1);
      iVar2 = iVar2 + iVar1;
    } while (iVar2 <= iVar4);
  }
  iVar2 = 1;
  if (0 < iVar4) {
    do {
      iVar1 = FUN_005995b0(0xffffffff,iVar3,iVar2,3,3);
      iVar2 = iVar2 + iVar1;
    } while (iVar2 <= iVar4);
  }
  iVar2 = 1;
  if (1 < iVar3) {
    do {
      iVar4 = FUN_00599210(0xffffffff,iVar2,0,2,2);
      iVar2 = iVar2 + iVar4;
    } while (iVar2 < iVar3);
  }
  iVar2 = 1;
  if (1 < iVar3) {
    do {
      iVar4 = FUN_00599210(0xffffffff,iVar2,uVar5 - 1,0,0);
      iVar2 = iVar2 + iVar4;
    } while (iVar2 < iVar3);
  }
  iVar4 = uVar5 - 2;
  iVar2 = 1;
  if (0 < iVar4) {
    do {
      iVar1 = FUN_00599210(0xffffffff,0,iVar2,1,1);
      iVar2 = iVar2 + iVar1;
    } while (iVar2 <= iVar4);
  }
  iVar2 = 1;
  if (0 < iVar4) {
    do {
      iVar1 = FUN_00599210(0xffffffff,iVar3,iVar2,3,3);
      iVar2 = iVar2 + iVar1;
    } while (iVar2 <= iVar4);
  }
  return;
}

