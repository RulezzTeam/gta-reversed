/*
 * Decompiled function
 * Entry address: 0x10935b0
 * Signature: undefined FUN_010935b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_01093490 @ 0x1093490 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined1[2] | undefined1[2
 * TYPE: byte | byte
 */

uint FUN_010935b0(undefined1 param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_10 [2];
  undefined1 uStack_e;
  undefined1 uStack_8;
  byte bStack_6;
  
  _memset(auStack_10,0,0xc);
  auStack_10[0] = 1;
  uStack_e = param_1;
  uStack_8 = param_2;
  iVar1 = FUN_01093490(auStack_10);
  if (iVar1 == 1) {
    uVar2 = (uint)bStack_6;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

