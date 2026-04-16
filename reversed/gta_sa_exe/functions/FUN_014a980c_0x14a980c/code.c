/*
 * Decompiled function
 * Entry address: 0x14a980c
 * Signature: undefined FUN_014a980c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_014a980c(void)

{
  int iStack_3c;
  uint uStack_38;
  char acStack_30 [32];
  int iStack_10;
  uint uStack_c;
  int iStack_8;
  
  iStack_8 = 0;
  do {
    if (0x1f < iStack_8) {
      for (iStack_10 = 0; iStack_10 < 8; iStack_10 = iStack_10 + 1) {
        for (uStack_c = 0; (int)uStack_c < 0x40; uStack_c = uStack_c + 1) {
          uStack_38 = 0;
          for (iStack_3c = 0; iStack_3c < 4; iStack_3c = iStack_3c + 1) {
            if (((int)*(char *)(iStack_10 * 0x40 + 0x41a140 +
                               (uStack_c & 0x20 | -(uint)((uStack_c & 1) != 0) & 0x10 |
                               (int)uStack_c >> 1 & 0xfU)) & 8 >> ((byte)iStack_3c & 0x1f)) != 0) {
              uStack_38 = 1 << (0x1fU - acStack_30[iStack_3c + iStack_10 * 4] & 0x1f) | uStack_38;
            }
          }
          *(uint *)(iStack_10 * 0x100 + 0x41a390 + uStack_c * 4) = uStack_38;
        }
      }
      return;
    }
    for (uStack_c = 0; (int)uStack_c < 0x20; uStack_c = uStack_c + 1) {
      if (*(char *)(uStack_c + 0x41a340) + -1 == iStack_8) {
        acStack_30[iStack_8] = (char)uStack_c;
        break;
      }
    }
    iStack_8 = iStack_8 + 1;
  } while( true );
}

