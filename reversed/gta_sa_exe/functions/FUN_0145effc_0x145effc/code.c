/*
 * Decompiled function
 * Entry address: 0x145effc
 * Signature: undefined FUN_0145effc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: FUN_0145f18c @ 0x145f18c | (global)
 * CALLEE: _tolower @ 0x146972e | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: basic_string<> @ 0x145b57c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 */

undefined4 FUN_0145effc(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *pcStack_220;
  char *pcStack_21c;
  char acStack_214 [255];
  char acStack_115 [264];
  char cStack_d;
  char *pcStack_c;
  char *pcStack_8;
  
  FUN_01467d9c(acStack_214,param_2,0);
  _memset(acStack_115 + 1,0,0x100);
  pcStack_21c = acStack_115 + 1;
  cStack_d = '\0';
  for (pcStack_220 = acStack_214; *pcStack_220 != '\0'; pcStack_220 = pcStack_220 + 1) {
    cVar1 = FUN_0145f18c(CONCAT31((int3)((uint)pcStack_220 >> 8),*pcStack_220));
    if ((cVar1 != ' ') || (cStack_d != ' ')) {
      iVar2 = _tolower((int)cVar1);
      *pcStack_21c = (char)iVar2;
      pcStack_21c = pcStack_21c + 1;
    }
    cStack_d = cVar1;
  }
  pcStack_c = acStack_115;
  do {
    pcStack_c = pcStack_c + 1;
  } while (*pcStack_c == ' ');
  sVar3 = _strlen(acStack_115 + 1);
  for (pcStack_8 = acStack_115 + sVar3; (*pcStack_8 == ' ' && (acStack_115 + 1 <= pcStack_8));
      pcStack_8 = pcStack_8 + -1) {
    *pcStack_8 = '\0';
  }
  FUN_01467d9c(acStack_214,pcStack_c);
  basic_string<>(acStack_214);
  return param_1;
}

