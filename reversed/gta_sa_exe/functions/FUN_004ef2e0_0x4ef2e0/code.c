/*
 * Decompiled function
 * Entry address: 0x4ef2e0
 * Signature: undefined FUN_004ef2e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: short | short
 * TYPE: int | int
 */

void FUN_004ef2e0(short param_1,short param_2)

{
  short sVar1;
  int in_ECX;
  
  *(short *)(in_ECX + 0x70) = param_1;
  if (*(short *)(in_ECX + 0x5e) == 0) {
    if (*(short *)(in_ECX + 0x68) != 0) {
LAB_004ef2fb:
      *(undefined2 *)(in_ECX + 0x5c) = 0xffff;
      return;
    }
    sVar1 = FUN_00821b40();
    *(short *)(in_ECX + 0x5c) = sVar1;
    if (param_1 <= sVar1) {
      if (param_2 == -1) goto LAB_004ef2fb;
      *(short *)(in_ECX + 0x5c) = sVar1 % param_1 + param_2;
    }
  }
  return;
}

