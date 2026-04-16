/*
 * Decompiled function
 * Entry address: 0x11d33c0
 * Signature: undefined FUN_011d33c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 */

undefined4 FUN_011d33c0(char *param_1,int param_2,char *param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  size_t sVar3;
  
  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    sVar2 = _strlen(param_1);
    sVar3 = _strlen(param_3);
    if ((int)(sVar2 + sVar3) < param_2) {
      FUN_0115b470(param_1,param_3);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

