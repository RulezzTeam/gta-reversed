/*
 * Decompiled function
 * Entry address: 0x1135700
 * Signature: undefined FUN_01135700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 */

void FUN_01135700(void)

{
  int iStack_3c;
  undefined *puStack_38;
  char acStack_30 [32];
  int iStack_10;
  uint uStack_c;
  int iStack_8;
  
  iStack_8 = 0;
  do {
    if (0x1f < iStack_8) {
      for (iStack_10 = 0; iStack_10 < 8; iStack_10 = iStack_10 + 1) {
        for (uStack_c = 0; (int)uStack_c < 0x40; uStack_c = uStack_c + 1) {
          puStack_38 = (undefined *)0x0;
          for (iStack_3c = 0; iStack_3c < 4; iStack_3c = iStack_3c + 1) {
            if (((int)*(char *)((int)&PTR_DAT_0149fff0 +
                               (uStack_c & 0x20 | -(uint)((uStack_c & 1) != 0) & 0x10 |
                               (int)uStack_c >> 1 & 0xfU) + iStack_10 * 0x40) &
                8 >> ((byte)iStack_3c & 0x1f)) != 0) {
              puStack_38 = (undefined *)
                           (1 << (0x1fU - acStack_30[iStack_3c + iStack_10 * 4] & 0x1f) |
                           (uint)puStack_38);
            }
          }
          (&PTR_LAB_008081fd_3_0149e6f8)[iStack_10 * 0x40 + uStack_c] = puStack_38;
        }
      }
      return;
    }
    for (uStack_c = 0; (int)uStack_c < 0x20; uStack_c = uStack_c + 1) {
      if ((char)(&DAT_014a01f0)[uStack_c] + -1 == iStack_8) {
        acStack_30[iStack_8] = (char)uStack_c;
        break;
      }
    }
    iStack_8 = iStack_8 + 1;
  } while( true );
}

