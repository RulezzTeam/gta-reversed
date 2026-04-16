/*
 * Decompiled function
 * Entry address: 0x44a170
 * Signature: undefined FUN_0044a170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004489f0 @ 0x4489f0 | (global)
 * CALLEE: FUN_00449900 @ 0x449900 | (global)
 * CALLEE: FUN_00449690 @ 0x449690 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_0044a170(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = &DAT_0096c094;
  do {
    cVar1 = *pcVar3;
    if ((((((((cVar1 == '\x10') || (cVar1 == '\x11')) || (cVar1 == '\x12')) ||
           ((cVar1 == '\x18' || (cVar1 == '\x19')))) ||
          ((cVar1 == '\x1a' || ((cVar1 == '\x1b' || (cVar1 == '\x1c')))))) || (cVar1 == '\x1d')) ||
        ((((cVar1 == '\x1e' || (cVar1 == '\x1f')) || (cVar1 == ' ')) ||
         (((cVar1 == '\'' || (cVar1 == '(')) ||
          ((cVar1 == ')' || ((cVar1 == '*' || (cVar1 == '-')))))))))) && (pcVar3[1] != '\0')) {
      uVar4 = 4;
      pcVar3[1] = '\0';
      iVar2 = FUN_004489f0(cVar1,4);
      FUN_00449900(&DAT_0096abd8 + iVar2 * 0x100,uVar4);
      FUN_00449690();
      pcVar3[-0xffffffff00000014] = '\0';
      pcVar3[-0xffffffff00000013] = '\0';
      pcVar3[-0xffffffff00000012] = '\0';
      pcVar3[-0xffffffff00000011] = '\0';
    }
    pcVar3 = pcVar3 + 0xd8;
  } while ((int)pcVar3 < 0x96eac4);
  return;
}

