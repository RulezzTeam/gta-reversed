/*
 * Decompiled function
 * Entry address: 0x14aa12c
 * Signature: undefined FUN_014aa12c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014a9b9c @ 0x14a9b9c | (global)
 * CALLEE: FUN_014b03bc @ 0x14b03bc | (global)
 * CALLEE: ? @ (const, 0x20244c8d, 4) | (global)
 * CALLEE: operator_new @ 0x14b0ed4 | (global)
 * CALLEE: ? @ (stack, 0x20, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: void * | void
 * TYPE: uint[2] | uint[2
 */

undefined4 FUN_014aa12c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000018;
  uint in_stack_0000001c;
  code *in_stack_00000020;
  undefined4 uStack_2c;
  void *pvStack_28;
  uint auStack_24 [2];
  int iStack_1c;
  byte bStack_15;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  if ((in_stack_00000018 == 0) || (in_stack_0000001c < 0x208)) {
    uVar1 = 3;
  }
  else {
    iStack_10 = FUN_014a9b9c(*param_2);
    if (iStack_10 == 0) {
      uVar1 = 5;
    }
    else {
      iStack_c = in_stack_00000018;
      FUN_014b03bc(in_stack_00000018 + 4,iStack_10 + 0x10c,8);
      for (iStack_14 = 0; iStack_14 < 8; iStack_14 = iStack_14 + 1) {
        bStack_15 = 0;
        for (iStack_1c = 0; iStack_1c < 8; iStack_1c = iStack_1c + 1) {
          (*(code *)0x20244c8d)(auStack_24);
          bStack_15 = bStack_15 | (byte)((auStack_24[0] & 1) << ((byte)iStack_1c & 0x1f));
        }
        *(byte *)(iStack_10 + iStack_14 + 0x210) = bStack_15;
      }
      uStack_8 = 0x100;
      if ((in_stack_00000020 != (code *)0x0) &&
         (pvStack_28 = operator_new(8), pvStack_28 != (void *)0x0)) {
        uStack_2c = 8;
        iVar2 = (*in_stack_00000020)(1,iStack_10 + 0x210,8,pvStack_28,&uStack_2c);
        if (iVar2 == 0) {
          FUN_014b03bc(iStack_10 + 0x210,pvStack_28,8);
        }
      }
      FUN_014b03bc(iStack_c + 0x108,iStack_10 + 0x210,8);
      uVar1 = 0;
    }
  }
  return uVar1;
}

