/*
 * Decompiled function
 * Entry address: 0xcc32e0
 * Signature: undefined FUN_00cc32e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _memcmp @ 0x115c5b0 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

void FUN_00cc32e0(void *param_1,char *param_2)

{
  size_t sVar1;
  undefined4 uStack_8;
  
  sVar1 = _strlen(param_2);
  if (sVar1 < 9) {
    uStack_8 = _strlen(param_2);
  }
  else {
    uStack_8 = 8;
  }
  _memcmp(param_1,param_2,uStack_8);
  return;
}

