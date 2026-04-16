/*
 * Decompiled function
 * Entry address: 0x6d0c00
 * Signature: undefined FUN_006d0c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00407645 @ 0x407645 | (global)
 * CALLEE: FUN_00731a30 @ 0x731a30 | (global)
 * TYPE: short | short
 * TYPE: int | int
 */

void FUN_006d0c00(int param_1)

{
  short sVar1;
  int in_ECX;
  
  if (param_1 == -1) {
    FUN_00407645();
    return;
  }
  sVar1 = *(short *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x2fa + (short)param_1 * 2);
  if ((int)sVar1 != (int)*(short *)(in_ECX + 0x598)) {
    if (sVar1 == -1) {
      *(undefined4 *)(in_ECX + 0x59c) = 0;
      FUN_00731a30((int)*(short *)(in_ECX + 0x598));
      *(short *)(in_ECX + 0x598) = sVar1;
    }
    *(short *)(in_ECX + 0x59a) = sVar1;
  }
  return;
}

