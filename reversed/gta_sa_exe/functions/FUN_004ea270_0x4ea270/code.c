/*
 * Decompiled function
 * Entry address: 0x4ea270
 * Signature: undefined FUN_004ea270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e8e40 @ 0x4e8e40 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004ea270(char param_1)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  if (param_1 == '\v') {
    FUN_004e8e40();
    return;
  }
  iVar4 = (int)param_1;
  do {
    cVar1 = FUN_004d9c10(0,*(int *)(&DAT_008c9010 + iVar4 * 4) + -1);
    cVar3 = '\0';
    while( true ) {
      iVar2 = 0x14;
      if (*(int *)(&DAT_008c9010 + iVar4 * 4) + -2 < 0x15) {
        iVar2 = *(int *)(&DAT_008c9010 + iVar4 * 4) + -2;
      }
      if (iVar2 <= cVar3) {
        return;
      }
      if (cVar1 == *(char *)((int)&DAT_00b62b40 + iVar4 * 0x14 + (int)cVar3)) break;
      cVar3 = cVar3 + '\x01';
    }
  } while( true );
}

