/*
 * Decompiled function
 * Entry address: 0x146681c
 * Signature: undefined FUN_0146681c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: _strrchr @ 0x1469abc | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: FUN_0146859c @ 0x146859c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char * | char
 */

undefined4 FUN_0146681c(char *param_1,undefined4 param_2)

{
  char *pcVar1;
  size_t sVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  char acStack_104 [256];
  
  _memset(acStack_104,0,0x100);
  pcVar1 = _strrchr(param_1,0x5c);
  if (pcVar1 == (char *)0x0) {
    uVar4 = 0;
  }
  else {
    FUN_01467d9c(acStack_104,pcVar1 + 1);
    pcVar1 = _strrchr(acStack_104,0x26);
    if (pcVar1 == (char *)0x0) {
      uVar4 = 0;
    }
    else {
      *pcVar1 = '\\';
      sVar2 = _strlen(pcVar1 + 1);
      if (4 < sVar2) {
        pcVar1[5] = '\0';
      }
      puVar3 = (undefined1 *)FUN_0146859c(acStack_104,0x26);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0x5c;
      }
      FUN_01467d9c(param_2,acStack_104);
      uVar4 = 1;
    }
  }
  return uVar4;
}

