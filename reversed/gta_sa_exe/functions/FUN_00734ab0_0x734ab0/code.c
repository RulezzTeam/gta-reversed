/*
 * Decompiled function
 * Entry address: 0x734ab0
 * Signature: undefined FUN_00734ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007c5160 @ 0x7c5160 | (global)
 * CALLEE: FUN_007f0dc0 @ 0x7f0dc0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_00734ab0(undefined4 param_1)

{
  int iVar1;
  int iStack_4;
  
  iStack_4 = 0;
  iVar1 = FUN_007c5160(param_1);
  if (iVar1 == 0) {
    FUN_007f0dc0(param_1,FUN_00734a70,&iStack_4);
    iVar1 = iStack_4;
  }
  iStack_4 = iVar1;
  if (iStack_4 == 0) {
    FUN_007f0dc0(param_1,FUN_00734a70,&iStack_4);
  }
  return iStack_4;
}

