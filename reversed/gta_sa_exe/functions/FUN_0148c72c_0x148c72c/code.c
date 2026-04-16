/*
 * Decompiled function
 * Entry address: 0x148c72c
 * Signature: undefined FUN_0148c72c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148c97c @ 0x148c97c | (global)
 * CALLEE: FUN_0148c9bc @ 0x148c9bc | (global)
 * CALLEE: FUN_0148caec @ 0x148caec | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0148c72c(void)

{
  undefined1 auStack_6c [88];
  int iStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  FUN_0148c97c(auStack_6c,*(undefined4 *)(_DAT_100148e8 + 4));
  FUN_0148c9bc(auStack_6c,_DAT_100148e4,2);
  FUN_0148c9bc(auStack_6c,_DAT_100148d8 + _DAT_100148dc,(_DAT_100148e0 - _DAT_100148dc) + -4);
  FUN_0148caec(&iStack_14,auStack_6c);
  *(uint *)(_DAT_100148e8 + 4) = *(uint *)(_DAT_100148e8 + 4) ^ uStack_8;
  *(uint *)(_DAT_100148e8 + 4) = *(uint *)(_DAT_100148e8 + 4) ^ uStack_c;
  *(uint *)(_DAT_100148e8 + 4) = *(uint *)(_DAT_100148e8 + 4) ^ uStack_10;
  return *(int *)(_DAT_100148e8 + 4) == iStack_14;
}

