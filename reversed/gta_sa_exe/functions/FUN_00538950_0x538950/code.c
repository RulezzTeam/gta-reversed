/*
 * Decompiled function
 * Entry address: 0x538950
 * Signature: undefined FUN_00538950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _fread @ 0x823521 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 * TYPE: FILE * | FILE
 */

void FUN_00538950(FILE *param_1,void *param_2,size_t param_3)

{
  _fread(param_2,1,param_3,param_1);
  return;
}

