/*
 * Decompiled function
 * Entry address: 0x731150
 * Signature: undefined FUN_00731150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ecd00 @ 0x7ecd00 | (global)
 * CALLEE: FUN_00730e60 @ 0x730e60 | (global)
 * CALLEE: FUN_007f3980 @ 0x7f3980 | (global)
 * CALLEE: FUN_007f3730 @ 0x7f3730 | (global)
 * CALLEE: FUN_007f36a0 @ 0x7f36a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00731150(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_007ecd00(param_1,DAT_00c87fe8 - *(int *)(param_1 + 0xc));
  while( true ) {
    if (DAT_008d6088 == 0) {
      DAT_008d6088 = 0xffffffff;
      return param_2;
    }
    DAT_008d6088 = DAT_008d6088 + -1;
    iVar1 = FUN_00730e60(param_1);
    if (iVar1 == 0) break;
    FUN_007f3980(param_2,iVar1);
  }
  FUN_007f3730(param_2,&LAB_00730e50,0);
  FUN_007f36a0(param_2);
  return 0;
}

