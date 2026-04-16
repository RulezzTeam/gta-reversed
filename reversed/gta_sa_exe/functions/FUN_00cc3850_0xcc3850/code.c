/*
 * Decompiled function
 * Entry address: 0xcc3850
 * Signature: undefined FUN_00cc3850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

undefined4 FUN_00cc3850(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((((param_1 == 0) || (param_3 == 0)) || (param_5 == 0)) || (8 < param_5)) {
    uVar1 = 0;
  }
  else {
    uStack_20 = 0xff >> (8 - (byte)param_5 & 0x1f);
    uStack_c = 0;
    uStack_10 = 0;
    uStack_1c = 0;
    while (uStack_1c < param_4) {
      uStack_18 = (undefined1)
                  ((int)(uint)(CONCAT11(*(undefined1 *)(param_1 + uStack_10 + 1),
                                        *(undefined1 *)(param_1 + uStack_10)) & (ushort)uStack_20)
                  >> ((byte)uStack_c & 0x1f));
      *(undefined1 *)(param_3 + uStack_1c) = uStack_18;
      uStack_1c = uStack_1c + 1;
      uStack_20 = uStack_20 << ((byte)param_5 & 0x1f);
      uStack_c = uStack_c + param_5;
      if (7 < uStack_c) {
        uStack_10 = uStack_10 + 1;
        uStack_20 = uStack_20 >> 8;
        uStack_c = uStack_c + -8;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}

