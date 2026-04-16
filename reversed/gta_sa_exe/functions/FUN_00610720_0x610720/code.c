/*
 * Decompiled function
 * Entry address: 0x610720
 * Signature: undefined FUN_00610720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01563a60 @ 0x407410 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_00610720(int param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = DAT_00c0bc68;
  if (DAT_00c0bc68 == 0) {
    return 0;
  }
  cVar2 = thunk_FUN_01563a60();
  if (((cVar2 == '\0') && (*(char *)((&DAT_00a9b0c8)[param_1] + 0x3a) != '\0')) &&
     ((*(byte *)(iVar1 + 0x10) & 0xf &
      (byte)(1 << (*(char *)((&DAT_00a9b0c8)[param_1] + 0x3a) - 1U & 0x1f))) == 0)) {
    return 0;
  }
  return 1;
}

