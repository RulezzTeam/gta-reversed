/*
 * Decompiled function
 * Entry address: 0x11683c0
 * Signature: undefined FUN_011683c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011671c0 @ 0x11671c0 | (global)
 * CALLEE: FUN_01167200 @ 0x1167200 | (global)
 * CALLEE: FUN_01167330 @ 0x1167330 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

bool FUN_011683c0(void)

{
  undefined1 auStack_6c [88];
  int iStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  FUN_011671c0(auStack_6c,*(undefined4 *)(DAT_01422ad0 + 4));
  FUN_01167200(auStack_6c,DAT_01422acc,2);
  FUN_01167200(auStack_6c,DAT_01422ac0 + DAT_01422ac4,(DAT_01422ac8 - DAT_01422ac4) + -4);
  FUN_01167330(&iStack_14,auStack_6c);
  *(uint *)(DAT_01422ad0 + 4) = *(uint *)(DAT_01422ad0 + 4) ^ uStack_8;
  *(uint *)(DAT_01422ad0 + 4) = *(uint *)(DAT_01422ad0 + 4) ^ uStack_c;
  *(uint *)(DAT_01422ad0 + 4) = *(uint *)(DAT_01422ad0 + 4) ^ uStack_10;
  return *(int *)(DAT_01422ad0 + 4) == iStack_14;
}

