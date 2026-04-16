/*
 * Decompiled function
 * Entry address: 0x1096900
 * Signature: undefined FUN_01096900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_01096a90 @ 0x1096a90 | (global)
 * CALLEE: _tolower @ 0x115c403 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: basic_string<> @ 0xcc1420 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 */

undefined4 FUN_01096900(undefined4 param_1,undefined4 param_2)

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
  
  FUN_0115b460(acStack_214,param_2,0);
  _memset(acStack_115 + 1,0,0x100);
  pcStack_21c = acStack_115 + 1;
  cStack_d = '\0';
  for (pcStack_220 = acStack_214; *pcStack_220 != '\0'; pcStack_220 = pcStack_220 + 1) {
    cVar1 = FUN_01096a90(CONCAT31((int3)((uint)pcStack_220 >> 8),*pcStack_220));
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
  FUN_0115b460(acStack_214,pcStack_c);
  basic_string<>(acStack_214);
  return param_1;
}

