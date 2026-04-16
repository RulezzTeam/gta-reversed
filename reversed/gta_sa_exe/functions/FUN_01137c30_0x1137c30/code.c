/*
 * Decompiled function
 * Entry address: 0x1137c30
 * Signature: undefined FUN_01137c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01138b70 @ 0x1138b70 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: ? @ (ram, 0x155765a, 4) | (global)
 * CALLEE: FUN_01137b00 @ 0x1137b00 | (global)
 * CALLEE: ? @ (ram, 0x1557632, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_01137c30(char param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_20 [16];
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  iStack_10 = FUN_01138b70(0);
  iStack_8 = 0;
  if (iStack_10 != 0) {
    _sprintf(acStack_20,s______c__0154393c,(int)param_1);
    iStack_8 = (*DAT_0155765a)(acStack_20,0x80000000,3,0,3,0,0);
    if (iStack_8 == -1) {
      return 0;
    }
  }
  uStack_c = FUN_01137b00(param_1,iStack_8,param_2,param_3,param_4);
  if ((iStack_10 != 0) && (iStack_8 != 0)) {
    (*DAT_01557632)(iStack_8);
  }
  return uStack_c;
}

