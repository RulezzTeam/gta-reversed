/*
 * Decompiled function
 * Entry address: 0x14afe2c
 * Signature: undefined FUN_014afe2c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014afbec @ 0x14afbec | (global)
 * CALLEE: FUN_014afc9c @ 0x14afc9c | (global)
 * CALLEE: FUN_014afe0c @ 0x14afe0c | (global)
 * CALLEE: FUN_014afc4c @ 0x14afc4c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_014afe2c(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_40;
  undefined1 auStack_3c [56];
  
  uStack_40 = 0;
  FUN_014afbec(auStack_3c);
  iVar1 = FUN_014afc9c(param_1,auStack_3c);
  if (iVar1 != 0) {
    uStack_40 = FUN_014afe0c(auStack_3c);
  }
  FUN_014afc4c(auStack_3c);
  return uStack_40;
}

