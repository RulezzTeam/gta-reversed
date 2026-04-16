/*
 * Decompiled function
 * Entry address: 0x559860
 * Signature: undefined FUN_00559860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: undefined2 * | undefined2
 * TYPE: bool | bool
 */

void FUN_00559860(void)

{
  char cVar1;
  FILE *_File;
  char *pcVar2;
  int iVar3;
  undefined2 *puVar4;
  char *pcVar5;
  bool bVar6;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  FILE *pFStack_70;
  char acStack_6c [8];
  char acStack_64 [12];
  undefined1 auStack_58 [84];
  
  uStack_78 = 0;
  uStack_7c = 0;
  FUN_005387d0(&DAT_00858b54);
  _File = (FILE *)thunk_FUN_008232d8("DATA\\STATDISP.DAT",&DAT_00859c6c);
  DAT_00b794d0 = 0;
  iStack_80 = 0;
  pFStack_70 = _File;
  pcVar2 = (char *)FUN_00536f80(_File);
  if (pcVar2 != (char *)0x0) {
    iStack_74 = 8 - (int)acStack_6c;
    puVar4 = &DAT_00b78200;
    do {
      if ((*pcVar2 != '#') && (*pcVar2 != '\0')) {
        _sscanf(pcVar2,"%d %s %s %f %s",&uStack_7c,auStack_58,acStack_64,&uStack_78,acStack_6c);
        iVar3 = 9;
        bVar6 = true;
        pcVar2 = acStack_64;
        pcVar5 = "lessthan";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar6 = *pcVar2 == *pcVar5;
          pcVar2 = pcVar2 + 1;
          pcVar5 = pcVar5 + 1;
        } while (bVar6);
        *puVar4 = (undefined2)uStack_7c;
        *(undefined1 *)(puVar4 + 1) = 0;
        if (bVar6) {
          *(undefined1 *)((int)puVar4 + 3) = 0;
        }
        else {
          iVar3 = 9;
          bVar6 = true;
          pcVar2 = acStack_64;
          pcVar5 = "morethan";
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar6 = *pcVar2 == *pcVar5;
            pcVar2 = pcVar2 + 1;
            pcVar5 = pcVar5 + 1;
          } while (bVar6);
          if (bVar6) {
            *(undefined1 *)((int)puVar4 + 3) = 1;
          }
        }
        *(undefined4 *)(puVar4 + 2) = uStack_78;
        pcVar2 = acStack_6c;
        do {
          cVar1 = *pcVar2;
          pcVar2[iStack_74 + (int)puVar4] = cVar1;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        iStack_80 = iStack_80 + 1;
        puVar4 = puVar4 + 8;
        _File = pFStack_70;
      }
      pcVar2 = (char *)FUN_00536f80(_File);
    } while (pcVar2 != (char *)0x0);
  }
  DAT_00b794d0 = iStack_80;
  _fclose(_File);
  return;
}

