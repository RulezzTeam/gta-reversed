/*
 * Decompiled function
 * Entry address: 0x12a5190
 * Signature: undefined FUN_012a5190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a5150 @ 0x12a5150 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_012a5190(int param_1,undefined4 param_2,int param_3)

{
  int iStack_c;
  int iStack_8;
  
  iStack_8 = param_1;
  iStack_c = 0;
  while( true ) {
    if (param_3 <= iStack_c) {
      return iStack_8;
    }
    iStack_8 = FUN_012a5150(iStack_8,param_2);
    if (iStack_8 == 0) break;
    iStack_c = iStack_c + 1;
  }
  return 0;
}

