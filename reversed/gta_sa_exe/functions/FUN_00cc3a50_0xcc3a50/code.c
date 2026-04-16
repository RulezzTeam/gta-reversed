/*
 * Decompiled function
 * Entry address: 0xcc3a50
 * Signature: undefined FUN_00cc3a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 */

undefined4 FUN_00cc3a50(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  char cStack_9;
  int iStack_8;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = 0;
  }
  else {
    for (iStack_8 = 0; iStack_8 < param_3; iStack_8 = iStack_8 + 1) {
      bVar1 = *(byte *)(param_1 + iStack_8);
      if (bVar1 < 8) {
        cStack_9 = bVar1 + 0x32;
      }
      else if ((bVar1 < 8) || (0xf < bVar1)) {
        if ((bVar1 < 0x10) || (0x14 < bVar1)) {
          if ((bVar1 < 0x15) || (0x1f < bVar1)) {
            return 0;
          }
          cStack_9 = bVar1 + 0x3b;
        }
        else {
          cStack_9 = bVar1 + 0x3a;
        }
      }
      else {
        cStack_9 = bVar1 + 0x39;
      }
      *(char *)(param_2 + iStack_8) = cStack_9;
    }
    uVar2 = 1;
  }
  return uVar2;
}

