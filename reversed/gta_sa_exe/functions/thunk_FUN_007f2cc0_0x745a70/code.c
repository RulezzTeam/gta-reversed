/*
 * Decompiled function
 * Entry address: 0x745a70
 * Signature: undefined thunk_FUN_007f2cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2ab0 @ 0x7f2ab0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 thunk_FUN_007f2cc0(void)

{
  int iVar1;
  undefined4 uStack_4;
  
  iVar1 = FUN_007f2ab0(DAT_00c97b24 + 0x10,5,&uStack_4,0,0);
  if (iVar1 != 0) {
    return uStack_4;
  }
  return 0xffffffff;
}

