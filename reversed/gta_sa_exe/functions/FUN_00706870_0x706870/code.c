/*
 * Decompiled function
 * Entry address: 0x706870
 * Signature: undefined FUN_00706870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fb020 @ 0x7fb020 | (global)
 * CALLEE: FUN_007fb230 @ 0x7fb230 | (global)
 * CALLEE: FUN_007f35d0 @ 0x7f35d0 | (global)
 * CALLEE: FUN_00705d20 @ 0x705d20 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00706870(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  int *piVar4;
  int iStack_8;
  
  iStack_8 = 0x10;
  piVar4 = in_ECX;
  do {
    piVar4 = piVar4 + 1;
    iVar1 = *piVar4;
    iVar2 = *(int *)(*(int *)(iVar1 + 8) + 0x60);
    uVar3 = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x60) = 0;
    FUN_007fb020(iVar2);
    uVar3 = FUN_007fb230(uVar3,uVar3,0,5);
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x60) = uVar3;
    FUN_007f35d0(*(undefined4 *)(iVar1 + 0xc),uVar3);
    iVar1 = *piVar4;
    iVar2 = *(int *)(*(int *)(iVar1 + 0x14) + 0x60);
    uVar3 = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x60) = 0;
    FUN_007fb020(iVar2);
    uVar3 = FUN_007fb230(uVar3,uVar3,0,5);
    *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x60) = uVar3;
    FUN_007f35d0(*(undefined4 *)(iVar1 + 0x18),uVar3);
    iStack_8 = iStack_8 + -1;
  } while (iStack_8 != 0);
  iVar1 = *(int *)(in_ECX[0x11] + 0x60);
  uVar3 = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(in_ECX[0x11] + 0x60) = 0;
  FUN_007fb020(iVar1);
  uVar3 = FUN_007fb230(uVar3,uVar3,0,5);
  *(undefined4 *)(in_ECX[0x11] + 0x60) = uVar3;
  FUN_007f35d0(in_ECX[0x12],uVar3);
  iVar1 = *(int *)(in_ECX[0x13] + 0x60);
  uVar3 = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(in_ECX[0x13] + 0x60) = 0;
  FUN_007fb020(iVar1);
  uVar3 = FUN_007fb230(uVar3,uVar3,0,5);
  *(undefined4 *)(in_ECX[0x13] + 0x60) = uVar3;
  FUN_007f35d0(in_ECX[0x14],uVar3);
  FUN_00705d20();
  return;
}

