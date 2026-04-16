/*
 * Decompiled function
 * Entry address: 0x114bfd0
 * Signature: undefined FUN_0114bfd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: FUN_0114bfb0 @ 0x114bfb0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_0114bfd0(void)

{
  undefined1 uVar1;
  undefined4 uStack_8;
  
  DAT_0141c6c0 = operator_new(900);
  for (uStack_8 = 0; uStack_8 < 900; uStack_8 = uStack_8 + 1) {
    uVar1 = FUN_0114bfb0();
    *(undefined1 *)((int)DAT_0141c6c0 + uStack_8) = uVar1;
  }
  *(undefined1 *)((int)DAT_0141c6c0 + 2) = 0xf3;
  *(undefined1 *)((int)DAT_0141c6c0 + 0x3c) = 0x99;
  *(undefined1 *)((int)DAT_0141c6c0 + 0x1c9) = 9;
  *(undefined1 *)((int)DAT_0141c6c0 + 0x2b) = 0xe3;
  *(undefined1 *)((int)DAT_0141c6c0 + 800) = 0xd5;
  *(undefined1 *)((int)DAT_0141c6c0 + 5) = 0x6c;
  *(undefined1 *)((int)DAT_0141c6c0 + 0x1c) = 0xa4;
  *(undefined1 *)((int)DAT_0141c6c0 + 0x12) = 0x67;
  return;
}

