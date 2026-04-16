/*
 * Decompiled function
 * Entry address: 0x5a3140
 * Signature: undefined FUN_005a3140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_005a2eb0 @ 0x5a2eb0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: FILE * | FILE
 */

void FUN_005a3140(void)

{
  FILE *_File;
  char *_Src;
  int in_ECX;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  _File = (FILE *)thunk_FUN_008232d8("data\\procobj.dat",&DAT_0085a53c);
  _Src = (char *)FUN_00536f80(_File);
  while (_Src != (char *)0x0) {
    if ((*_Src != '#') && (*_Src != '\0')) {
      _sscanf(_Src,"%s %s %f %f %d %d %f %f %f %f %f %f %d %d",auStack_40,auStack_80,&uStack_8c,
              &uStack_94,&uStack_9c,&uStack_a4,&uStack_ac,&uStack_b0,&uStack_98,&uStack_84,
              &uStack_a0,&uStack_90,&uStack_a8,&uStack_88);
      FUN_005a2eb0(auStack_40,auStack_80,uStack_8c,uStack_94,uStack_9c,uStack_a4,uStack_ac,uStack_b0
                   ,uStack_98,uStack_84,uStack_a0,uStack_90,uStack_a8,uStack_88);
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
    }
    _Src = (char *)FUN_00536f80(_File);
  }
  _fclose(_File);
  return;
}

