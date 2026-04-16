/*
 * Decompiled function
 * Entry address: 0xe3bd70
 * Signature: undefined FUN_00e3bd70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3cc60 @ 0xe3cc60 | (global)
 * CALLEE: FUN_00e3cc80 @ 0xe3cc80 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00e3bd70(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00e3cc60();
  iVar2 = FUN_00e3cc60();
  FUN_00e3cc80(iVar2 + 1);
  return uVar1;
}

