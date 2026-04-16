/*
 * Decompiled function
 * Entry address: 0x146385c
 * Signature: undefined FUN_0146385c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_0146385c(int param_1,int param_2,char *param_3)

{
  undefined4 uStack_8;
  
  _memset(param_3,0,param_2 << 1);
  for (uStack_8 = 0; uStack_8 < param_2; uStack_8 = uStack_8 + 1) {
    _sprintf(param_3,(char *)0x41e5d0,param_3,(uint)*(byte *)(param_1 + uStack_8));
  }
  return;
}

