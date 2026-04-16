/*
 * Decompiled function
 * Entry address: 0x11d2170
 * Signature: undefined FUN_011d2170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef size_t uint | typedef size_t uint
 */

bool FUN_011d2170(char *param_1,int param_2,char *param_3)

{
  bool bVar1;
  size_t sVar2;
  size_t sVar3;
  
  sVar2 = _strlen(param_1);
  sVar3 = _strlen(param_3);
  bVar1 = (int)(sVar2 + sVar3) < param_2;
  if (bVar1) {
    FUN_0115b470(param_1,param_3);
  }
  return bVar1;
}

