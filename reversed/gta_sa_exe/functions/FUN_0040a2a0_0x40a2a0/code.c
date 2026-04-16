/*
 * Decompiled function
 * Entry address: 0x40a2a0
 * Signature: undefined FUN_0040a2a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_0040a2a0(char param_1)

{
  int iVar1;
  
  iVar1 = DAT_00ba6718;
  FUN_00409c10(DAT_008a5ac8);
  FUN_00409c10(*(short *)((&DAT_00a9b0c8)[DAT_008a5ac8] + 10) + 20000);
  FUN_00409c10(DAT_008a5acc);
  FUN_00409c10(*(short *)((&DAT_00a9b0c8)[DAT_008a5acc] + 10) + 20000);
  FUN_00409c10(DAT_008a5ad0);
  FUN_00409c10(*(short *)((&DAT_00a9b0c8)[DAT_008a5ad0] + 10) + 20000);
  FUN_00409c10(DAT_008a5ab8);
  FUN_00409c10(*(short *)((&DAT_00a9b0c8)[DAT_008a5ab8] + 10) + 20000);
  FUN_00409c10(DAT_008a5abc);
  FUN_00409c10(*(short *)((&DAT_00a9b0c8)[DAT_008a5abc] + 10) + 20000);
  FUN_00409c10(DAT_008a5ac0);
  FUN_00409c10(*(short *)((&DAT_00a9b0c8)[DAT_008a5ac0] + 10) + 20000);
  if ((iVar1 != 0) && (param_1 != '\0')) {
    FUN_004087e0(*(undefined4 *)(&DAT_008a5ac4 + iVar1 * 4),8);
    FUN_004087e0(*(undefined4 *)(&DAT_008a5ab4 + iVar1 * 4),8);
    if (((&DAT_008e4cd0)[*(int *)(&DAT_008a5ac4 + iVar1 * 4) * 0x14] == '\x01') &&
       ((&DAT_008e4cd0)[*(int *)(&DAT_008a5ab4 + iVar1 * 4) * 0x14] == '\x01')) {
      return 1;
    }
  }
  return 0;
}

