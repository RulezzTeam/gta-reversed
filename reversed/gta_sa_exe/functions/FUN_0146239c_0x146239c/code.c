/*
 * Decompiled function
 * Entry address: 0x146239c
 * Signature: undefined FUN_0146239c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: FUN_0146227c @ 0x146227c | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: undefined1[2] | undefined1[2
 */

uint FUN_0146239c(undefined1 param_1,undefined1 param_2)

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
  iVar1 = FUN_0146227c(auStack_10);
  if (iVar1 == 1) {
    uVar2 = (uint)bStack_6;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

