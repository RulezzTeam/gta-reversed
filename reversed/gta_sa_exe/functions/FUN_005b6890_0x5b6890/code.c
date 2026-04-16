/*
 * Decompiled function
 * Entry address: 0x5b6890
 * Signature: undefined FUN_005b6890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_005389b0 @ 0x5389b0 | (global)
 * CALLEE: FUN_00405fb1 @ 0x405fb1 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: FILE * | FILE
 * TYPE: byte[1024] | byte[1024
 */

/* WARNING: Removing unreachable block (ram,0x005b6b80) */
/* WARNING: Removing unreachable block (ram,0x005b6cc7) */
/* WARNING: Removing unreachable block (ram,0x005b6cd8) */
/* WARNING: Removing unreachable block (ram,0x005b69fa) */
/* WARNING: Removing unreachable block (ram,0x005b69fe) */
/* WARNING: Removing unreachable block (ram,0x005b6a08) */
/* WARNING: Removing unreachable block (ram,0x005b6a1d) */
/* WARNING: Removing unreachable block (ram,0x005b6a85) */
/* WARNING: Removing unreachable block (ram,0x005b6b77) */
/* WARNING: Removing unreachable block (ram,0x005b6a12) */
/* WARNING: Removing unreachable block (ram,0x005b6a8e) */
/* WARNING: Removing unreachable block (ram,0x005b6b3b) */
/* WARNING: Removing unreachable block (ram,0x005b6b50) */
/* WARNING: Removing unreachable block (ram,0x005b6b72) */
/* WARNING: Removing unreachable block (ram,0x005b6d00) */
/* WARNING: Removing unreachable block (ram,0x005b6a22) */
/* WARNING: Removing unreachable block (ram,0x005b6a68) */
/* WARNING: Removing unreachable block (ram,0x005b6a70) */
/* WARNING: Removing unreachable block (ram,0x005b6a79) */

void FUN_005b6890(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  char cVar4;
  FILE *_File;
  int iVar5;
  byte abStack_400 [1024];
  
  _File = (FILE *)thunk_FUN_008232d8("DATA\\CARCOLS.DAT",&DAT_0085a53c);
  cVar4 = FUN_005389b0(_File,abStack_400,0x400);
  if (cVar4 == '\0') {
    _fclose(_File);
    return;
  }
  iVar5 = 0;
  if (abStack_400[0] < 0x21) {
    iVar5 = 0;
    do {
      if ((abStack_400[iVar5] == 0) || (abStack_400[iVar5] == 10)) break;
      iVar3 = iVar5 + 1;
      iVar5 = iVar5 + 1;
    } while (abStack_400[iVar3] < 0x21);
  }
  bVar1 = abStack_400[iVar5];
  pbVar2 = abStack_400 + iVar5;
  while ((bVar1 != 10 && (bVar1 = *pbVar2, bVar1 != 0))) {
    if ((bVar1 == 0x2c) || (bVar1 == 0xd)) {
      *pbVar2 = 0x20;
    }
    bVar1 = abStack_400[iVar5 + 1];
    pbVar2 = abStack_400 + iVar5 + 1;
    iVar5 = iVar5 + 1;
  }
  abStack_400[iVar5] = 0;
  FUN_00405fb1();
  return;
}

