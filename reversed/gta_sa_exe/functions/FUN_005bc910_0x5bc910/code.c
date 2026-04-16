/*
 * Decompiled function
 * Entry address: 0x5bc910
 * Signature: undefined FUN_005bc910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_004d3ba0 @ 0x4d3ba0 | (global)
 * CALLEE: FUN_004d3c80 @ 0x4d3c80 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: FILE * | FILE
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: bool | bool
 */

void FUN_005bc910(void)

{
  bool bVar1;
  FILE *_File;
  char *pcVar2;
  FILE *pFVar3;
  int iVar4;
  char *pcVar5;
  bool bVar6;
  undefined4 uStack_68;
  FILE *pFStack_64;
  char acStack_60 [32];
  undefined1 auStack_40 [32];
  undefined1 auStack_20 [32];
  
  bVar1 = false;
  FUN_005387d0(&DAT_00858b54);
  _File = (FILE *)thunk_FUN_008232d8("DATA\\ANIMGRP.DAT",&DAT_00859c6c);
  pFStack_64 = _File;
  pcVar2 = (char *)FUN_00536f80(_File);
  pFVar3 = pFStack_64;
  do {
    if (pcVar2 == (char *)0x0) {
      _fclose(_File);
      return;
    }
    if ((*pcVar2 != '#') && (*pcVar2 != '\0')) {
      if (bVar1) {
        iVar4 = _sscanf(pcVar2,"%s",acStack_60);
        if (iVar4 == 1) {
          iVar4 = 4;
          bVar6 = true;
          pcVar2 = acStack_60;
          pcVar5 = "end";
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar6 = *pcVar2 == *pcVar5;
            pcVar2 = pcVar2 + 1;
            pcVar5 = pcVar5 + 1;
          } while (bVar6);
          if (bVar6) {
            bVar1 = false;
          }
          else {
            FUN_004d3c80(pFVar3,acStack_60);
          }
        }
      }
      else {
        _sscanf(pcVar2,"%s %s %s %d",acStack_60,auStack_40,auStack_20,&uStack_68);
        pFVar3 = (FILE *)FUN_004d3ba0(acStack_60,auStack_40,7,uStack_68,&DAT_008a7788);
        bVar1 = true;
      }
    }
    _File = pFStack_64;
    pcVar2 = (char *)FUN_00536f80(pFStack_64);
  } while( true );
}

