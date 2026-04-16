/*
 * Decompiled function
 * Entry address: 0x5bccd0
 * Signature: undefined FUN_005bccd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: FUN_0082244b @ 0x82244b | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: _atof @ 0x823cee | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: double | double
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005bccd0(void)

{
  bool bVar1;
  FILE *_File;
  char *pcVar2;
  char *_Str;
  int iVar3;
  long lVar4;
  double dVar5;
  
  bVar1 = false;
  _File = (FILE *)thunk_FUN_008232d8("stream.ini",&DAT_0085a53c);
  pcVar2 = (char *)FUN_00536f80(_File);
  while (pcVar2 != (char *)0x0) {
    if ((*pcVar2 != '#') && (*pcVar2 != '\0')) {
      pcVar2 = (char *)FUN_0082244b(pcVar2,&DAT_0086a8c8);
      _Str = (char *)FUN_0082244b(0,&DAT_0086a8c8);
      iVar3 = __stricmp(pcVar2,"memory");
      if ((iVar3 != 0) || (bVar1)) {
        iVar3 = __stricmp(pcVar2,"devkit_memory");
        if (iVar3 == 0) {
          lVar4 = _atol(_Str);
          DAT_008a5a80 = lVar4 << 10;
          bVar1 = true;
        }
        else {
          iVar3 = __stricmp(pcVar2,"vehicles");
          if (iVar3 == 0) {
            DAT_008a5a84 = _atol(_Str);
          }
          else {
            iVar3 = __stricmp(pcVar2,"dontbuildpaths");
            if (iVar3 == 0) {
              DAT_0096f016 = 1;
            }
            else {
              iVar3 = __stricmp(pcVar2,"pe_lightchangerate");
              if (iVar3 == 0) {
                dVar5 = _atof(_Str);
                _DAT_008d5168 = (float)dVar5;
              }
              else {
                iVar3 = __stricmp(pcVar2,"pe_lightingbasecap");
                if (iVar3 == 0) {
                  dVar5 = _atof(_Str);
                  DAT_008d516c = (float)dVar5;
                }
                else {
                  iVar3 = __stricmp(pcVar2,"pe_lightingbasemult");
                  if (iVar3 == 0) {
                    dVar5 = _atof(_Str);
                    _DAT_008d5170 = (float)dVar5;
                  }
                  else {
                    iVar3 = __stricmp(pcVar2,"pe_leftx");
                    if (iVar3 == 0) {
                      _DAT_008d5150 = _atol(_Str);
                    }
                    else {
                      iVar3 = __stricmp(pcVar2,"pe_rightx");
                      if (iVar3 == 0) {
                        _DAT_008d5154 = _atol(_Str);
                      }
                      else {
                        iVar3 = __stricmp(pcVar2,"pe_topy");
                        if (iVar3 == 0) {
                          _DAT_008d5158 = _atol(_Str);
                        }
                        else {
                          iVar3 = __stricmp(pcVar2,"pe_bottomy");
                          if (iVar3 == 0) {
                            _DAT_008d515c = _atol(_Str);
                          }
                          else {
                            iVar3 = __stricmp(pcVar2,"pe_bRadiosity");
                            if (iVar3 == 0) {
                              lVar4 = _atol(_Str);
                              DAT_00c402cc = lVar4 != 0;
                            }
                            else {
                              iVar3 = __stricmp(pcVar2,"def_brightness_pal");
                              if (iVar3 == 0) {
                                _DAT_00ba6784 = _atol(_Str);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        lVar4 = _atol(_Str);
        DAT_008a5a80 = lVar4 << 10;
      }
    }
    pcVar2 = (char *)FUN_00536f80(_File);
  }
  _fclose(_File);
  return;
}

