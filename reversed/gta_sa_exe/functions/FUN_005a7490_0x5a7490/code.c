/*
 * Decompiled function
 * Entry address: 0x5a7490
 * Signature: undefined FUN_005a7490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a6fc0 @ 0x5a6fc0 | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_005a7490(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00867170;
  FUN_005a6fc0();
  if ((param_1 & 1) != 0) {
    iVar1 = ((int)in_ECX - DAT_00bc12e4) / 0x28;
    *(byte *)(DAT_00bc12e8 + iVar1) = *(byte *)(DAT_00bc12e8 + iVar1) | 0x80;
    if (iVar1 < DAT_00bc12f0) {
      DAT_00bc12f0 = iVar1;
      return;
    }
  }
  return;
}

