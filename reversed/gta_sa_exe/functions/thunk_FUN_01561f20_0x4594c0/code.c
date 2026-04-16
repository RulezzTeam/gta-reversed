/*
 * Decompiled function
 * Entry address: 0x4594c0
 * Signature: undefined thunk_FUN_01561f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint thunk_FUN_01561f20(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (((&DAT_0097d6f0)[uVar1] != '\0') && ((&DAT_0097d840)[uVar1] == param_1)) {
LAB_01561ff4:
      if ((int)uVar1 < 0x10) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      break;
    }
    if (((&DAT_0097d6f1)[uVar1] != '\0') && ((&DAT_0097d844)[uVar1] == param_1)) {
      uVar1 = uVar1 + 1;
      goto LAB_01561ff4;
    }
    if (((&DAT_0097d6f2)[uVar1] != '\0') && ((&DAT_0097d848)[uVar1] == param_1)) {
      uVar1 = uVar1 + 2;
      goto LAB_01561ff4;
    }
    if (((&DAT_0097d6f3)[uVar1] != '\0') && ((&DAT_0097d84c)[uVar1] == param_1)) {
      uVar1 = uVar1 + 3;
      goto LAB_01561ff4;
    }
    if (((&DAT_0097d6f4)[uVar1] != '\0') && ((&DAT_0097d850)[uVar1] == param_1)) {
      uVar1 = uVar1 + 4;
      goto LAB_01561ff4;
    }
    if (((&DAT_0097d6f5)[uVar1] != '\0') && ((&DAT_0097d854)[uVar1] == param_1)) {
      uVar1 = uVar1 + 5;
      goto LAB_01561ff4;
    }
    if (((&DAT_0097d6f6)[uVar1] != '\0') && ((&DAT_0097d858)[uVar1] == param_1)) {
      uVar1 = uVar1 + 6;
      goto LAB_01561ff4;
    }
    if (((&DAT_0097d6f7)[uVar1] != '\0') && ((&DAT_0097d85c)[uVar1] == param_1)) {
      uVar1 = uVar1 + 7;
      goto LAB_01561ff4;
    }
    uVar1 = uVar1 + 8;
  } while ((int)uVar1 < 0x10);
  return uVar1 & 0xffffff00;
}

