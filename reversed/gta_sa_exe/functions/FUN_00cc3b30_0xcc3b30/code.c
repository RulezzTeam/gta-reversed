/*
 * Decompiled function
 * Entry address: 0xcc3b30
 * Signature: undefined FUN_00cc3b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00cc3b30(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  byte bStack_9;
  int iStack_8;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    for (iStack_8 = 0; iStack_8 < param_3; iStack_8 = iStack_8 + 1) {
      bStack_9 = *(byte *)(param_1 + iStack_8);
      if ((0x60 < bStack_9) && (bStack_9 < 0x7b)) {
        bStack_9 = bStack_9 - 0x20;
      }
      if ((bStack_9 < 0x32) || (0x39 < bStack_9)) {
        if ((bStack_9 < 0x41) || (0x48 < bStack_9)) {
          if ((bStack_9 < 0x4a) || (0x4e < bStack_9)) {
            if ((bStack_9 < 0x50) || (0x5a < bStack_9)) {
              return 0;
            }
            bStack_9 = bStack_9 - 0x3b;
          }
          else {
            bStack_9 = bStack_9 - 0x3a;
          }
        }
        else {
          bStack_9 = bStack_9 - 0x39;
        }
      }
      else {
        bStack_9 = bStack_9 - 0x32;
      }
      *(byte *)(param_2 + iStack_8) = bStack_9;
    }
    uVar1 = 1;
  }
  return uVar1;
}

