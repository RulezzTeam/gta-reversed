/*
 * Decompiled function
 * Entry address: 0x1089f60
 * Signature: undefined FUN_01089f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01089bd0 @ 0x1089bd0 | (global)
 * CALLEE: ? @ (ram, 0x1557682, 4) | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint[3] | uint[3
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_01089f60(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int in_stack_00000018;
  uint in_stack_0000001c;
  uint auStack_24 [3];
  int iStack_18;
  byte bStack_11;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  if ((in_stack_00000018 == 0) || (in_stack_0000001c < 8)) {
    uVar1 = 3;
  }
  else {
    iStack_8 = FUN_01089bd0(*param_2);
    if (iStack_8 == 0) {
      uVar1 = 5;
    }
    else {
      for (iStack_10 = 0; iStack_10 < 8; iStack_10 = iStack_10 + 1) {
        bStack_11 = 0;
        for (iStack_18 = 0; iStack_18 < 8; iStack_18 = iStack_18 + 1) {
          (*DAT_01557682)(auStack_24);
          bStack_11 = bStack_11 | (byte)((auStack_24[0] & 1) << ((byte)iStack_18 & 0x1f));
        }
        *(byte *)(iStack_8 + iStack_10 + 8) = bStack_11;
      }
      iStack_c = in_stack_00000018;
      _memcpy((void *)(in_stack_00000018 + 4),(void *)(iStack_8 + 8),8);
      uVar1 = 0;
    }
  }
  return uVar1;
}

