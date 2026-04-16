/*
 * Decompiled function
 * Entry address: 0x5d1380
 * Signature: undefined FUN_005d1380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006190a0 @ 0x6190a0 | (global)
 * CALLEE: FUN_005d1170 @ 0x5d1170 | (global)
 * CALLEE: FUN_004090a0 @ 0x4090a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_005d1380(undefined4 param_1)

{
  char cVar1;
  undefined1 auStack_104 [260];
  
  FUN_006190a0(param_1,auStack_104);
  cVar1 = FUN_005d1170(param_1,auStack_104);
  if (cVar1 != '\0') {
    FUN_004090a0();
    return 1;
  }
  DAT_00c17034 = 7;
  return 0;
}

