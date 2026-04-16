/*
 * Decompiled function
 * Entry address: 0x1135840
 * Signature: undefined FUN_01135840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_01135840(int param_1,int param_2)

{
  uint uVar1;
  uint uStack_18;
  uint uStack_c;
  int iStack_8;
  
  for (iStack_8 = 0; iStack_8 < 0x10; iStack_8 = iStack_8 + 1) {
    for (uStack_18 = 0; (int)uStack_18 < 0x10; uStack_18 = uStack_18 + 1) {
      for (uStack_c = 0; (int)uStack_c < 8; uStack_c = uStack_c + 1) {
        *(undefined1 *)(iStack_8 * 0x80 + param_1 + uStack_c + uStack_18 * 8) = 0;
      }
    }
  }
  for (iStack_8 = 0; iStack_8 < 0x10; iStack_8 = iStack_8 + 1) {
    for (uStack_18 = 0; (int)uStack_18 < 0x10; uStack_18 = uStack_18 + 1) {
      for (uStack_c = 0; (int)uStack_c < 0x40; uStack_c = uStack_c + 1) {
        uVar1 = *(byte *)(param_2 + uStack_c) - 1;
        if (((int)uVar1 >> 2 == iStack_8) &&
           ((uStack_18 & *(uint *)(&DAT_014a0230 + (uVar1 & 3) * 4)) != 0)) {
          *(byte *)(iStack_8 * 0x80 + param_1 + uStack_18 * 8 + ((int)uStack_c >> 3)) =
               *(byte *)(iStack_8 * 0x80 + param_1 + uStack_18 * 8 + ((int)uStack_c >> 3)) |
               (byte)*(undefined4 *)(&DAT_014a0210 + (uStack_c & 7) * 4);
        }
      }
    }
  }
  return;
}

