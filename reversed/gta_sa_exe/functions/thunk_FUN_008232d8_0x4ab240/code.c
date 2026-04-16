/*
 * Decompiled function
 * Entry address: 0x4ab240
 * Signature: undefined thunk_FUN_008232d8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __fsopen @ 0x82327c | (global)
 * TYPE: char * | char
 */

void thunk_FUN_008232d8(char *param_1,char *param_2)

{
  __fsopen(param_1,param_2,0x40);
  return;
}

