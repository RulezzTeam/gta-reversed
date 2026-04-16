/*
 * Decompiled function
 * Entry address: 0x74e010
 * Signature: undefined FUN_0074e010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008045a0 @ 0x8045a0 | (global)
 * CALLEE: FUN_00808b00 @ 0x808b00 | (global)
 * TYPE: int | int
 */

int FUN_0074e010(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0x28;
  if (*param_1 != 0) {
    iVar2 = FUN_008045a0(*param_1);
    iVar2 = iVar2 + 0x34;
  }
  iVar1 = FUN_00808b00(&DAT_008d62a4,param_1);
  return iVar1 + 0xc + iVar2;
}

