/*
 * Decompiled function
 * Entry address: 0x12a46e0
 * Signature: undefined FUN_012a46e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_012a46e0(int param_1,int param_2,char *param_3)

{
  int iStack_8;
  
  _memset(param_3,0,param_2 << 1);
  for (iStack_8 = 0; iStack_8 < param_2; iStack_8 = iStack_8 + 1) {
    _sprintf(param_3,s__s_02X_0154ef14,param_3,(uint)*(byte *)(param_1 + iStack_8));
  }
  return;
}

