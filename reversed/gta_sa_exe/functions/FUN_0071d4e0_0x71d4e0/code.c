/*
 * Decompiled function
 * Entry address: 0x71d4e0
 * Signature: undefined FUN_0071d4e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_00836c58 @ 0x836c58 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: char | char
 */

void FUN_0071d4e0(void)

{
  char cVar1;
  FILE *_File;
  char *pcVar2;
  char *pcVar3;
  byte bStack_25;
  int iStack_24;
  undefined1 auStack_20 [32];
  
  bStack_25 = 0;
  iStack_24 = 0;
  FUN_005387d0(&DAT_00858b54);
  _File = (FILE *)thunk_FUN_008232d8("DATA\\GRIDREF.DAT",&DAT_00859c6c);
  pcVar2 = (char *)FUN_00536f80(_File);
  while (pcVar2 != (char *)0x0) {
    if ((*pcVar2 != '#') && (*pcVar2 != '\0')) {
      _sscanf(pcVar2,"%c%d %s",&bStack_25,&iStack_24,auStack_20);
      pcVar2 = (char *)FUN_00836c58(auStack_20);
      pcVar3 = &DAT_00c72fb0 + (iStack_24 + -0x28b + (uint)bStack_25 * 10) * 0x20;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
    pcVar2 = (char *)FUN_00536f80(_File);
  }
  _fclose(_File);
  return;
}

