/*
 * Decompiled function
 * Entry address: 0x55d0e0
 * Signature: undefined FUN_0055d0e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: FILE * | FILE
 * TYPE: int | int
 */

void FUN_0055d0e0(void)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  FILE *_File;
  char *_Src;
  undefined4 *in_ECX;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  int iStack_10c;
  undefined4 *puStack_108;
  FILE *pFStack_104;
  undefined1 auStack_100 [256];
  
  FUN_005387d0(&DAT_00858b54);
  _File = (FILE *)thunk_FUN_008232d8("data\\surface.dat",&DAT_00859c6c);
  iVar6 = 0;
  iStack_10c = 0;
  pFStack_104 = _File;
  _Src = (char *)FUN_00536f80(_File);
  puVar4 = in_ECX;
  puVar5 = in_ECX;
  puVar8 = puStack_110;
  puVar3 = puStack_108;
  while (puStack_108 = puVar5, puStack_110 = puVar4, _Src != (char *)0x0) {
    if ((*_Src != ';') && (*_Src != '\0')) {
      _sscanf(_Src,"%s",auStack_100);
      cVar2 = *_Src;
      while ((cVar2 != ' ' && (cVar2 != '\t'))) {
        pcVar1 = _Src + 1;
        _Src = _Src + 1;
        cVar2 = *pcVar1;
      }
      if (-1 < iVar6) {
        iVar7 = iVar6 + 1;
        puVar8 = puStack_110;
        do {
          for (; (*_Src == ' ' || (*_Src == '\t')); _Src = _Src + 1) {
          }
          uStack_114 = 0;
          if (*_Src != '-') {
            _sscanf(_Src,"%f",&uStack_114);
          }
          cVar2 = *_Src;
          while (((cVar2 != ' ' && (cVar2 != '\t')) && (cVar2 != '\0'))) {
            pcVar1 = _Src + 1;
            _Src = _Src + 1;
            cVar2 = *pcVar1;
          }
          *in_ECX = uStack_114;
          *puVar8 = uStack_114;
          in_ECX = in_ECX + 1;
          puVar8 = puVar8 + 6;
          iVar7 = iVar7 + -1;
          _File = pFStack_104;
          iVar6 = iStack_10c;
        } while (iVar7 != 0);
      }
      iVar6 = iVar6 + 1;
      in_ECX = puStack_108 + 6;
      puStack_110 = puStack_110 + 1;
      iStack_10c = iVar6;
      puStack_108 = in_ECX;
    }
    _Src = (char *)FUN_00536f80(_File);
    puVar4 = puStack_110;
    puVar5 = puStack_108;
    puVar8 = puStack_110;
    puVar3 = puStack_108;
  }
  puStack_110 = puVar8;
  puStack_108 = puVar3;
  _fclose(_File);
  return;
}

