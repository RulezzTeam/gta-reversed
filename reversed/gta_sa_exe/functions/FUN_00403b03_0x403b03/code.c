/*
 * Decompiled function
 * Entry address: 0x403b03
 * Signature: undefined FUN_00403b03(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01563648 @ 0x403c88 | (global)
 * CALLEE: thunk_FUN_01566e70 @ 0x403c70 | (global)
 * CALLEE: thunk_FUN_01566e94 @ 0x403c14 | (global)
 * CALLEE: thunk_FUN_0156c7ac @ 0x40374c | (global)
 * CALLEE: thunk_FUN_0156fca2 @ 0x403902 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: undefined6 | undefined6
 * TYPE: char | char
 */

void FUN_00403b03(void)

{
  undefined2 extraout_CX;
  undefined2 uVar1;
  undefined1 unaff_BL;
  char unaff_BH;
  undefined2 unaff_DI;
  undefined1 in_CF;
  undefined6 uVar2;
  
  thunk_FUN_01563648();
  if ((!(bool)in_CF) && (thunk_FUN_01566e70(), (bool)in_CF)) {
    uVar2 = thunk_FUN_01566e94();
    uVar1 = (undefined2)((uint6)uVar2 >> 0x20);
    if (!(bool)in_CF) {
      DAT_00c9e0b8 = unaff_DI;
      DAT_00c9e0ba = unaff_BH;
      DAT_00c9e0bb = unaff_BL;
      DAT_00c9e0bc = extraout_CX;
      DAT_00c9e0be = uVar1;
      DAT_00c9e0c0 = (undefined1 *)register0x00000010;
      if (((unaff_BH == '<') || (unaff_BH == 'X')) || ((unaff_BH != '=' && (unaff_BH != 'Y')))) {
        thunk_FUN_0156c7ac((int)uVar2);
      }
      else {
        thunk_FUN_0156fca2((int)uVar2);
      }
    }
  }
  return;
}

