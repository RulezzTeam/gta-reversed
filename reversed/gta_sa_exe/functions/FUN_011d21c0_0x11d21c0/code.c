/*
 * Decompiled function
 * Entry address: 0x11d21c0
 * Signature: undefined FUN_011d21c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_01096a90 @ 0x1096a90 | (global)
 * CALLEE: _tolower @ 0x115c403 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_011d21c0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcStack_11c;
  undefined4 uStack_118;
  char acStack_114 [263];
  char cStack_d;
  char *pcStack_c;
  char *pcStack_8;
  
  pcVar1 = param_1;
  _memset(acStack_114,0,0x100);
  pcStack_11c = acStack_114;
  cStack_d = '\0';
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
    cVar2 = FUN_01096a90(*param_1);
    if ((cVar2 != ' ') || (cStack_d != ' ')) {
      iVar3 = _tolower((int)cVar2);
      *pcStack_11c = (char)iVar3;
      pcStack_11c = pcStack_11c + 1;
    }
    cStack_d = cVar2;
  }
  for (pcStack_c = acStack_114; *pcStack_c == ' '; pcStack_c = pcStack_c + 1) {
  }
  uStack_118 = _strlen(acStack_114);
  for (pcStack_8 = acStack_114 + (uStack_118 - 1); (*pcStack_8 == ' ' && (acStack_114 <= pcStack_8))
      ; pcStack_8 = pcStack_8 + -1) {
    *pcStack_8 = '\0';
  }
  FUN_0115b460(pcVar1,pcStack_c);
  return;
}

