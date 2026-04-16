/*
 * Decompiled function
 * Entry address: 0x5ba060
 * Signature: undefined FUN_005ba060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00538990 @ 0x538990 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_0053ded0 @ 0x53ded0 | (global)
 * TYPE: char * | char
 * TYPE: FILE * | FILE
 * TYPE: int | int
 */

void FUN_005ba060(void)

{
  char *pcVar1;
  char cVar2;
  FILE *_File;
  int iVar3;
  char acStack_80 [128];
  
  _File = (FILE *)thunk_FUN_008232d8("models\\coll\\peds.col",&DAT_00859c6c);
  iVar3 = 0;
  if (_File != (FILE *)0xffffffff) {
    FUN_00538990(_File,100,0);
    do {
      pcVar1 = acStack_80 + iVar3;
      FUN_00538950(_File,pcVar1,1);
      cVar2 = *pcVar1;
      *pcVar1 = cVar2 + -0x17;
      if ((char)(cVar2 + -0x17) == '\0') break;
      iVar3 = iVar3 + 1;
      FUN_00538990(_File,99,1);
    } while (iVar3 < 0x80);
    iVar3 = _strncmp(acStack_80,"grandtheftauto3",0xf);
    if (iVar3 == 0) {
      _strncpy(s__00b72c28,acStack_80 + 0xf,0x40);
      _fclose(_File);
      return;
    }
  }
  FUN_0053ded0("Invalid version",0,0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

