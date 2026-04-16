/*
 * Decompiled function
 * Entry address: 0x1135500
 * Signature: undefined FUN_01135500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 */

void FUN_01135500(char *param_1)

{
  size_t sVar1;
  int in_ECX;
  
  sVar1 = _strlen(param_1);
  if (sVar1 == 0) {
    FUN_0115b460(in_ECX + 4,s_temp_dat_015433a0);
  }
  else {
    FUN_0115b460(in_ECX + 4,param_1);
  }
  return;
}

