/*
 * Decompiled function
 * Entry address: 0x667eb0
 * Signature: undefined FUN_00667eb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00618280 @ 0x618280 | (global)
 * CALLEE: thunk_FUN_00403866 @ 0x5dfd60 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined1 FUN_00667eb0(int param_1,int param_2)

{
  char cVar1;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x14) & 1) != 0) {
    cVar1 = FUN_006181a0(param_1);
    if (cVar1 != '\0') {
      FUN_00618280(param_1,0xfa);
    }
  }
  if (param_2 == 2) {
    *(undefined4 *)(param_1 + 0x55c) = *(undefined4 *)(param_1 + 0x558);
    thunk_FUN_00403866();
    return 1;
  }
  *(undefined4 *)(in_ECX + 0x10) = 0x40c90fdb;
  *(undefined4 *)(param_1 + 0x55c) = *(undefined4 *)(param_1 + 0x558);
  return 0;
}

