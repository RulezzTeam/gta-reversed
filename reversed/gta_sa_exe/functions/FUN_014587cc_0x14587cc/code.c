/*
 * Decompiled function
 * Entry address: 0x14587cc
 * Signature: undefined FUN_014587cc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: ? @ (const, 0x498b0000, 4) | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: _isspace @ 0x14688b8 | (global)
 * CALLEE: __strnicmp @ 0x14680d7 | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: char * | char
 */

undefined4 FUN_014587cc(undefined4 param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uStack_118;
  char acStack_114 [263];
  char cStack_d;
  char *pcStack_c;
  char *pcStack_8;
  
  uStack_118 = param_2;
  _memset(acStack_114,0,0x100);
  (*(code *)0x498b0000)(param_1,acStack_114,0x100);
  pcStack_c = acStack_114;
  sVar1 = _strlen(acStack_114);
  pcStack_8 = acStack_114 + (sVar1 - 1);
  while( true ) {
    iVar2 = _isspace((int)*pcStack_c);
    if (iVar2 == 0) break;
    pcStack_c = pcStack_c + 1;
  }
  while( true ) {
    iVar2 = _isspace((int)*pcStack_8);
    if (iVar2 == 0) break;
    pcStack_8 = pcStack_8 + -1;
  }
  pcStack_8[1] = '\0';
  cStack_d = '\0';
  iVar2 = __strnicmp(pcStack_c,(char *)0x41d5d0,3);
  if (iVar2 == 0) {
    cStack_d = '\x01';
  }
  sVar1 = _strlen(pcStack_c);
  if ((sVar1 != 0) && (cStack_d == '\0')) {
    _sprintf((char *)(uStack_118 + 0x22c),(char *)0x41d5d4,uStack_118 + 0x22c,pcStack_c);
  }
  return 1;
}

