/*
 * Decompiled function
 * Entry address: 0x14578fc
 * Signature: undefined FUN_014578fc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x498b0000, 4) | (global)
 * CALLEE: FUN_0145c14c @ 0x145c14c | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: __strnicmp @ 0x14680d7 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char * | char
 */

bool FUN_014578fc(undefined4 param_1)

{
  char *pcVar1;
  size_t _MaxCount;
  int iVar2;
  char acStack_204 [512];
  
  (*(code *)0x498b0000)(param_1,acStack_204,0x200);
  pcVar1 = (char *)FUN_0145c14c(0x41d1d8);
  _MaxCount = _strlen(pcVar1);
  pcVar1 = (char *)FUN_0145c14c(0x41d1ec);
  iVar2 = __strnicmp(acStack_204,pcVar1,_MaxCount);
  return iVar2 == 0;
}

