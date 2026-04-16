/*
 * Decompiled function
 * Entry address: 0x72db50
 * Signature: undefined FUN_0072db50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 */

void FUN_0072db50(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 in_stack_00000020;
  
  iVar1 = DAT_00c87ac0;
  iVar3 = DAT_00c87ac0 * 0x12;
  uVar2 = FUN_00821b40();
  *(undefined2 *)(&DAT_00c81c80 + iVar3) = uVar2;
  uVar2 = FUN_00821b40();
  *(undefined2 *)(&DAT_00c81c82 + iVar3) = uVar2;
  uVar2 = FUN_00821b40();
  *(undefined2 *)(&DAT_00c81c84 + iVar3) = uVar2;
  uVar2 = FUN_00821b40();
  *(undefined2 *)(&DAT_00c81c86 + iVar3) = uVar2;
  uVar2 = FUN_00821b40();
  *(undefined2 *)(&DAT_00c81c8c + iVar3) = uVar2;
  uVar2 = FUN_00821b40();
  *(undefined2 *)(&DAT_00c81c88 + iVar3) = uVar2;
  uVar2 = FUN_00821b40();
  *(undefined2 *)(&DAT_00c81c8a + iVar3) = uVar2;
  uVar2 = FUN_00821b40();
  *(undefined2 *)(&DAT_00c81c8e + iVar3) = uVar2;
  DAT_00c87ac0 = iVar1 + 1;
  (&DAT_00c81c90)[iVar1 * 9] = in_stack_00000020;
  return;
}

