/*
 * Decompiled function
 * Entry address: 0x6d0bc0
 * Signature: undefined FUN_006d0bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731a30 @ 0x731a30 | (global)
 * TYPE: int | int
 */

void FUN_006d0bc0(int param_1)

{
  int in_ECX;
  
  if (param_1 != *(short *)(in_ECX + 0x598)) {
    if (param_1 == -1) {
      *(undefined4 *)(in_ECX + 0x59c) = 0;
      FUN_00731a30((int)*(short *)(in_ECX + 0x598));
      *(undefined2 *)(in_ECX + 0x598) = 0xffff;
    }
    *(short *)(in_ECX + 0x59a) = (short)param_1;
  }
  return;
}

