/*
 * Decompiled function
 * Entry address: 0x5b65a0
 * Signature: undefined FUN_005b65a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_0082244b @ 0x82244b | (global)
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * CALLEE: thunk_FUN_0040222e @ 0x4c4570 | (global)
 * CALLEE: FUN_004c8700 @ 0x4c8700 | (global)
 * CALLEE: FUN_004c74b0 @ 0x4c74b0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 * | undefined2
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: FILE * | FILE
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b65a0(void)

{
  FILE *_File;
  char *_Str2;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  FILE *pFStack_4;
  
  iStack_10 = 0;
  uStack_18 = 0x2c0920;
  _File = (FILE *)thunk_FUN_008232d8("DATA\\CARMODS.DAT",&DAT_0085a53c);
  _DAT_00b4e470 = 0;
  _DAT_00b4e474 = 0;
  pFStack_4 = _File;
  _Str2 = (char *)FUN_00536f80(_File);
  while (_Str2 != (char *)0x0) {
    iVar1 = 0;
    if ((*_Str2 != '#') && (*_Str2 != '\0')) {
      if (iStack_10 == 0) {
        iVar1 = _strncmp("link",_Str2,4);
        if (iVar1 == 0) {
          iStack_10 = 1;
        }
        else {
          iVar1 = _strncmp("mods",_Str2,4);
          if (iVar1 == 0) {
            iStack_10 = 2;
          }
          else {
            iVar1 = _strncmp("wheel",_Str2,5);
            if (iVar1 == 0) {
              iStack_10 = 3;
            }
          }
        }
      }
      else {
        iVar2 = _strncmp("end",_Str2,3);
        if (iVar2 == 0) {
          iStack_10 = 0;
        }
        if (iStack_10 == 1) {
          uStack_c = 0xffffffff;
          uStack_14 = 0xffffffff;
          iVar1 = FUN_0082244b(_Str2,&uStack_18);
          if (iVar1 != 0) {
            FUN_004c5940(iVar1,&uStack_c);
            thunk_FUN_0040222e(iVar1);
            uVar4 = FUN_0082244b(0,&stack0xffffffe4);
            FUN_004c5940(uVar4,&uStack_18);
            thunk_FUN_0040222e(uVar4);
            FUN_004c74b0(uStack_c,uStack_14);
          }
        }
        else if (iStack_10 == 2) {
          iVar2 = FUN_0082244b(_Str2,&uStack_18);
          if (iVar2 != 0) {
            uStack_14 = 0xffffffff;
            iVar2 = FUN_004c5940(iVar2,&uStack_14);
            iVar3 = FUN_0082244b(0,&uStack_18);
            if (iVar3 != 0) {
              puVar5 = (undefined2 *)(iVar2 + 0x2d6);
              do {
                FUN_004c5940(iVar3,&uStack_14);
                thunk_FUN_0040222e(iVar3);
                *puVar5 = (undefined2)uStack_14;
                iVar1 = iVar1 + 1;
                puVar5 = puVar5 + 1;
                iVar3 = FUN_0082244b(0,&uStack_18);
                _File = pFStack_4;
              } while (iVar3 != 0);
            }
            FUN_004c5940("hydralics",&uStack_14);
            thunk_FUN_0040222e("hydralics");
            *(undefined2 *)(iVar2 + 0x2d6 + iVar1 * 2) = (undefined2)uStack_18;
            FUN_004c5940("stereo",&uStack_18);
            thunk_FUN_0040222e("stereo");
            *(undefined2 *)(iVar2 + 0x2d8 + iVar1 * 2) = (undefined2)uStack_14;
          }
        }
        else if (iStack_10 == 3) {
          uStack_14 = 0xffffffff;
          _sscanf(_Str2,"%d",&uStack_8);
          FUN_0082244b(_Str2,&uStack_18);
          iVar1 = FUN_0082244b(0,&uStack_18);
          while (iVar1 != 0) {
            FUN_004c5940(iVar1,&uStack_14);
            thunk_FUN_0040222e(iVar1);
            FUN_004c8700(uStack_8,uStack_14);
            iVar1 = FUN_0082244b(0,&uStack_18);
          }
        }
      }
    }
    _Str2 = (char *)FUN_00536f80(_File);
  }
  _fclose(_File);
  return;
}

