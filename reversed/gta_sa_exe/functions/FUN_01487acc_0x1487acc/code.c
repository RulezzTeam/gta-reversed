/*
 * Decompiled function
 * Entry address: 0x1487acc
 * Signature: undefined FUN_01487acc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01487b1c @ 0x1487b1c | (global)
 * CALLEE: ? @ (ram, 0x10011074, 4) | (global)
 * CALLEE: FUN_01487bcc @ 0x1487bcc | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01487acc(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    FUN_01487b1c(0x10014050,param_1,0x100112a0);
    (*_DAT_10011074)(param_1);
  }
  else if (param_2 == 0) {
    FUN_01487bcc();
  }
  return 1;
}

