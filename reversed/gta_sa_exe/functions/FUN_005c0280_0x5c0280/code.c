/*
 * Decompiled function
 * Entry address: 0x5c0280
 * Signature: undefined FUN_005c0280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_005bfb40 @ 0x5bfb40 | (global)
 * CALLEE: FUN_005bfbf0 @ 0x5bfbf0 | (global)
 * CALLEE: FUN_005910e0 @ 0x5910e0 | (global)
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * CALLEE: FUN_005c0230 @ 0x5c0230 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: int | int
 */

void FUN_005c0280(void)

{
  FILE *_File;
  char *_Src;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  FILE *pFStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  char acStack_160 [32];
  undefined1 auStack_140 [64];
  undefined1 auStack_100 [64];
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [128];
  
  _File = (FILE *)thunk_FUN_008232d8("data\\furnitur.dat",&DAT_00859c6c);
  uStack_198 = 0xffffffff;
  pFStack_178 = _File;
  _Src = (char *)FUN_00536f80(_File);
  do {
    if (_Src == (char *)0x0) {
      _fclose(_File);
      return;
    }
    if ((*_Src != '#') && (*_Src != '\0')) {
      _sscanf(_Src,"%s",acStack_160);
      iVar1 = 7;
      bVar4 = true;
      pcVar2 = acStack_160;
      pcVar3 = "GROUP:";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *pcVar2 == *pcVar3;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if (bVar4) {
        _sscanf(_Src,"%s %s",acStack_160,auStack_100);
        FUN_005bfb40(auStack_100);
      }
      else {
        iVar1 = 10;
        bVar4 = true;
        pcVar2 = acStack_160;
        pcVar3 = "SUBGROUP:";
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar4 = *pcVar2 == *pcVar3;
          pcVar2 = pcVar2 + 1;
          pcVar3 = pcVar3 + 1;
        } while (bVar4);
        if (bVar4) {
          _sscanf(_Src,"%s %s %d %d %d %d %d %d %d",acStack_160,auStack_c0,&uStack_16c,&uStack_17c,
                  &uStack_170,&uStack_184,&uStack_168,&uStack_18c,&uStack_174);
          uStack_198 = FUN_005bfbf0(auStack_c0);
          FUN_005910e0(uStack_198,uStack_16c,uStack_17c,uStack_170,uStack_184,uStack_168,uStack_18c,
                       uStack_174);
        }
        else {
          iVar1 = 6;
          bVar4 = true;
          pcVar2 = acStack_160;
          pcVar3 = "ITEM:";
          do {
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
            bVar4 = *pcVar2 == *pcVar3;
            pcVar2 = pcVar2 + 1;
            pcVar3 = pcVar3 + 1;
          } while (bVar4);
          if (bVar4) {
            _sscanf(_Src,"%s %s %d %d %d %d",acStack_160,auStack_140,&uStack_188,&uStack_190,
                    &uStack_164,&uStack_194);
            iVar1 = FUN_004c5940(auStack_140,&uStack_180);
            if (iVar1 == 0) {
              FUN_00821bb5(auStack_80,"Cannot find model %s",auStack_140);
            }
            else {
              FUN_005c0230(uStack_198,uStack_180,uStack_188,uStack_190,uStack_164,uStack_194);
            }
          }
        }
      }
    }
    _File = pFStack_178;
    _Src = (char *)FUN_00536f80(pFStack_178);
  } while( true );
}

