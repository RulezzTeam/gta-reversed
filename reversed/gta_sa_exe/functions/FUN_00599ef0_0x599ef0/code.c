/*
 * Decompiled function
 * Entry address: 0x599ef0
 * Signature: undefined FUN_00599ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005911e0 @ 0x5911e0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00592aa0 @ 0x592aa0 | (global)
 * CALLEE: FUN_00591700 @ 0x591700 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: uint | uint
 */

int FUN_00599ef0(char param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iStack_c;
  undefined1 auStack_8 [4];
  uint uStack_4;
  
  uVar1 = FUN_005911e0(0,0xc,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  uVar2 = FUN_005911e0(0,0xd,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  uStack_4 = _rand();
  uStack_4 = uStack_4 & 0xffff;
  uStack_4 = FUN_00821b40();
  if (param_1 == '\0') {
    iVar4 = *(char *)(*(int *)(in_ECX + 0x14) + 5) + 2;
    FUN_00592aa0(uVar1,iVar4,1,0,1,0,&iStack_c,auStack_8,0);
    FUN_00591700(iVar4,0,iStack_c + 1,1,2,0);
    iVar3 = *(char *)(*(int *)(in_ECX + 0x14) + 5) + -2;
  }
  else {
    iVar3 = (int)*(char *)(*(int *)(in_ECX + 0x14) + 5);
    iVar4 = iVar3 + -5;
    FUN_00592aa0(uVar1,iVar4,1,0,1,0,&iStack_c,auStack_8,0);
    FUN_00591700(iVar3 + -6,0,iStack_c + 1,1,2,0);
    iVar3 = *(char *)(*(int *)(in_ECX + 0x14) + 5) + 1;
  }
  FUN_00592aa0(uVar2,iVar3,0,0,1,uStack_4,&iStack_c,auStack_8,1);
  return iVar4 + 2;
}

