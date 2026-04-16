/*
 * Decompiled function
 * Entry address: 0x14a9f2c
 * Signature: undefined FUN_014a9f2c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014a9b9c @ 0x14a9b9c | (global)
 * CALLEE: ? @ (const, 0x20244c8d, 4) | (global)
 * CALLEE: FUN_014b03bc @ 0x14b03bc | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint[3] | uint[3
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_014a9f2c(undefined4 param_1,undefined4 *param_2)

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
    iStack_8 = FUN_014a9b9c(*param_2);
    if (iStack_8 == 0) {
      uVar1 = 5;
    }
    else {
      for (iStack_10 = 0; iStack_10 < 8; iStack_10 = iStack_10 + 1) {
        bStack_11 = 0;
        for (iStack_18 = 0; iStack_18 < 8; iStack_18 = iStack_18 + 1) {
          (*(code *)0x20244c8d)(auStack_24);
          bStack_11 = bStack_11 | (byte)((auStack_24[0] & 1) << ((byte)iStack_18 & 0x1f));
        }
        *(byte *)(iStack_8 + iStack_10 + 8) = bStack_11;
      }
      iStack_c = in_stack_00000018;
      FUN_014b03bc(in_stack_00000018 + 4,iStack_8 + 8,8);
      uVar1 = 0;
    }
  }
  return uVar1;
}

