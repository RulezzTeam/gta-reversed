/*
 * Decompiled function
 * Entry address: 0x45ef20
 * Signature: undefined thunk_FUN_0156b3a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01565580 @ 0x45dde0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void thunk_FUN_0156b3a0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  piVar1 = DAT_00b74490;
  puVar5 = &DAT_0097f838;
  for (iVar3 = 0x8c; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0xffffffff;
    puVar5 = puVar5 + 1;
  }
  iVar3 = 0;
  iVar6 = 0;
  iVar4 = 0;
  do {
    if ((*(char *)(piVar1[1] + iVar6) < '\0') || (*piVar1 + iVar4 == 0)) {
      cVar2 = thunk_FUN_01565580(iVar3);
      while (cVar2 == '\0') {
        iVar3 = iVar3 + 1;
        if (0x8b < iVar3) {
          return;
        }
        cVar2 = thunk_FUN_01565580(iVar3);
      }
      (&DAT_0097f838)[iVar3] = iVar6;
      iVar3 = iVar3 + 1;
      if (0x8b < iVar3) {
        return;
      }
    }
    iVar4 = iVar4 + 0x7c4;
    iVar6 = iVar6 + 1;
    if (0x43f2f < iVar4) {
      return;
    }
  } while( true );
}

