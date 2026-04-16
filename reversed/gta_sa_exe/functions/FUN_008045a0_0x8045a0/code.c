/*
 * Decompiled function
 * Entry address: 0x8045a0
 * Signature: undefined FUN_008045a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0080a470 @ 0x80a470 | (global)
 * CALLEE: FUN_00808b00 @ 0x808b00 | (global)
 * TYPE: int | int
 */

int FUN_008045a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0080a470(param_1 + 0x10);
  iVar2 = FUN_0080a470(param_1 + 0x30);
  iVar3 = FUN_00808b00(&DAT_008e23cc,param_1);
  return iVar3 + iVar1 + 0x34 + iVar2;
}

