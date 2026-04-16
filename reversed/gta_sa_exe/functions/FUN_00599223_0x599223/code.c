/*
 * Decompiled function
 * Entry address: 0x599223
 * Signature: undefined FUN_00599223(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00591920 @ 0x591920 | (global)
 * CALLEE: FUN_005911e0 @ 0x5911e0 | (global)
 * CALLEE: FUN_00591e40 @ 0x591e40 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00592aa0 @ 0x592aa0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

undefined4 FUN_00599223(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_EDI;
  int iStack00000010;
  undefined4 in_stack_00000014;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  
  iStack00000010 = FUN_00821b40();
  iVar6 = in_stack_0000002c;
  iVar2 = in_stack_00000028;
  iVar5 = in_stack_00000024;
  if ((in_stack_0000002c == 2) || (uVar3 = 2, in_stack_0000002c == 0)) {
    uVar3 = 1;
  }
  iVar4 = FUN_00591920(in_stack_00000024,in_stack_00000028,uVar3,1);
  if (iVar4 < 1) {
    return 1;
  }
  in_stack_00000028 = iVar5;
  in_stack_0000002c = iVar2;
  if (iVar6 == 2) {
    in_stack_0000002c = iVar2 + 1;
  }
  else if (iVar6 == 0) {
    in_stack_0000002c = iVar2 + -1;
  }
  else if (iVar6 == 3) {
    in_stack_00000028 = iVar5 + -1;
  }
  else if (iVar6 == 1) {
    in_stack_00000028 = iVar5 + 1;
  }
  if (in_stack_00000020 == -1) {
    if ((0x5a < iStack00000010) && (DAT_00bb3dc8 == '\0')) {
      iVar5 = FUN_005911e0(1,2,0xffffffff,*(undefined1 *)(*(int *)(unaff_EDI + 0x14) + 0x1f));
      if (iVar5 != 0) {
        FUN_00591e40(7,(float)in_stack_00000028,(float)in_stack_0000002c,iVar6 - 2U & 3,0);
      }
      DAT_00bb3dc8 = '\x01';
      goto LAB_005993af;
    }
    if (iStack00000010 < 0x4c) {
      if (iStack00000010 < 0x1a) {
        return 1;
      }
      iVar5 = FUN_005911e0(1,3,0xffffffff,*(undefined1 *)(*(int *)(unaff_EDI + 0x14) + 0x1f));
      if (iVar5 != 0) {
        FUN_00591e40(7,(float)in_stack_00000028,(float)in_stack_0000002c,iVar6 - 2U & 3,0);
      }
      goto LAB_005993af;
    }
    iVar6 = FUN_00407180(0,5);
    uVar1 = *(undefined1 *)(*(int *)(unaff_EDI + 0x14) + 0x1f);
    uVar3 = 8;
    iVar5 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(unaff_EDI + 0x14) + 0x1f);
    uVar3 = 1;
    iVar5 = in_stack_00000020;
  }
  iVar5 = FUN_005911e0(uVar3,iVar5,0xffffffff,uVar1);
LAB_005993af:
  FUN_00592aa0(iVar5,in_stack_00000024,iVar2,0,1,iVar6,&stack0x00000014,&stack0x00000018,0);
  return in_stack_00000014;
}

