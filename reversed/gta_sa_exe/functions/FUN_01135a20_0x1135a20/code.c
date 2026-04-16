/*
 * Decompiled function
 * Entry address: 0x1135a20
 * Signature: undefined FUN_01135a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_01135a20(void)

{
  int iStack_10;
  uint uStack_c;
  int iStack_8;
  
  for (iStack_8 = 0; iStack_8 < 0x100; iStack_8 = iStack_8 + 1) {
    uStack_c = iStack_8 << 0x18;
    for (iStack_10 = 0; iStack_10 < 8; iStack_10 = iStack_10 + 1) {
      if ((uStack_c & 0x80000000) == 0) {
        uStack_c = uStack_c << 1;
      }
      else {
        uStack_c = uStack_c << 1 ^ 0x8001801b;
      }
    }
    *(uint *)(&DAT_0141c040 + iStack_8 * 4) = uStack_c;
  }
  return;
}

