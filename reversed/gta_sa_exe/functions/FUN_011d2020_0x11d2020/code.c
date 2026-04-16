/*
 * Decompiled function
 * Entry address: 0x11d2020
 * Signature: undefined FUN_011d2020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: __memicmp @ 0x12aa594 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 */

undefined4 FUN_011d2020(char *param_1,char *param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  size_t sStack_c;
  
  if (param_2 == (char *)0x0) {
    uVar1 = 1;
  }
  else if (param_1 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    for (; *param_2 == ' '; param_2 = param_2 + 1) {
    }
    sStack_c = _strlen(param_1);
    sVar2 = _strlen(param_2);
    if ((param_1[sStack_c - 1] == '^') && (sStack_c = sStack_c - 1, sVar2 != sStack_c)) {
      uVar1 = 0;
    }
    else if ((int)sVar2 < (int)sStack_c) {
      uVar1 = 0;
    }
    else if (sStack_c == 0) {
      uVar1 = 0;
    }
    else {
      iVar3 = __memicmp(param_1,param_2,sStack_c);
      if (iVar3 == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}

