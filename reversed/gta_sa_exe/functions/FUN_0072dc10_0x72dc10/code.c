/*
 * Decompiled function
 * Entry address: 0x72dc10
 * Signature: undefined FUN_0072dc10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 */

void FUN_0072dc10(void)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  iVar1 = DAT_00c87ac4;
  iVar4 = DAT_00c87ac4 * 0x18;
  uVar3 = FUN_00821b40();
  *(undefined2 *)(&DAT_00c815c0 + iVar4) = uVar3;
  uVar3 = FUN_00821b40();
  *(undefined2 *)(&DAT_00c815c2 + iVar4) = uVar3;
  uVar3 = FUN_00821b40();
  *(undefined2 *)(&DAT_00c815c4 + iVar4) = uVar3;
  uVar3 = FUN_00821b40();
  *(undefined2 *)(&DAT_00c815c6 + iVar4) = uVar3;
  uVar3 = FUN_00821b40();
  *(undefined2 *)(&DAT_00c815cc + iVar4) = uVar3;
  uVar3 = FUN_00821b40();
  *(undefined2 *)(&DAT_00c815c8 + iVar4) = uVar3;
  uVar3 = FUN_00821b40();
  *(undefined2 *)(&DAT_00c815ca + iVar4) = uVar3;
  uVar3 = FUN_00821b40();
  *(undefined2 *)(&DAT_00c815ce + iVar4) = uVar3;
  (&DAT_00c815d7)[iVar4] = in_stack_00000020;
  *(undefined4 *)(&DAT_00c815d0 + iVar4) = in_stack_00000024;
  uVar2 = FUN_00821b40();
  (&DAT_00c815d4)[iVar4] = uVar2;
  uVar2 = FUN_00821b40();
  (&DAT_00c815d5)[iVar4] = uVar2;
  uVar2 = FUN_00821b40();
  DAT_00c87ac4 = iVar1 + 1;
  (&DAT_00c815d6)[iVar4] = uVar2;
  return;
}

