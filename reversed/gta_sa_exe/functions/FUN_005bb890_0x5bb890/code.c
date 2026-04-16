/*
 * Decompiled function
 * Entry address: 0x5bb890
 * Signature: undefined FUN_005bb890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: char | char
 * TYPE: FILE * | FILE
 * TYPE: undefined2[2] | undefined2[2
 * TYPE: int | int
 */

void FUN_005bb890(void)

{
  char cVar1;
  FILE *_File;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 auStack_28 [2];
  undefined1 auStack_24 [4];
  char acStack_20 [32];
  
  _File = (FILE *)thunk_FUN_008232d8("DATA\\PEDSTATS.DAT",&DAT_0085a53c);
  iVar6 = 0;
  pcVar2 = (char *)FUN_00536f80(_File);
  if (pcVar2 != (char *)0x0) {
    iVar4 = 0;
    do {
      iVar5 = iVar4;
      if ((*pcVar2 != '#') && (*pcVar2 != '\0')) {
        _sscanf(pcVar2,"%s %f %f %d %d %d %d %f %f %d %d",acStack_20,&uStack_48,&uStack_44,
                auStack_40,auStack_3c,auStack_38,auStack_34,&uStack_30,&uStack_2c,auStack_28,
                auStack_24);
        *(int *)(iVar4 + DAT_00c0bbec) = iVar6;
        pcVar3 = acStack_20;
        pcVar2 = (char *)(iVar4 + 4 + DAT_00c0bbec);
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          *pcVar2 = cVar1;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        *(undefined4 *)(iVar4 + 0x1c + DAT_00c0bbec) = uStack_48;
        iVar6 = iVar6 + 1;
        *(undefined4 *)(iVar4 + 0x20 + DAT_00c0bbec) = uStack_44;
        *(undefined1 *)(iVar4 + 0x24 + DAT_00c0bbec) = auStack_40[0];
        *(undefined1 *)(iVar4 + 0x25 + DAT_00c0bbec) = auStack_3c[0];
        *(undefined1 *)(iVar4 + 0x26 + DAT_00c0bbec) = auStack_38[0];
        *(undefined1 *)(iVar4 + 0x27 + DAT_00c0bbec) = auStack_34[0];
        *(undefined4 *)(iVar4 + 0x28 + DAT_00c0bbec) = uStack_30;
        iVar5 = iVar4 + 0x34;
        *(undefined4 *)(iVar4 + 0x2c + DAT_00c0bbec) = uStack_2c;
        *(undefined2 *)(iVar4 + 0x30 + DAT_00c0bbec) = auStack_28[0];
        *(undefined1 *)(iVar4 + 0x32 + DAT_00c0bbec) = auStack_24[0];
      }
      pcVar2 = (char *)FUN_00536f80(_File);
      iVar4 = iVar5;
    } while (pcVar2 != (char *)0x0);
  }
  _fclose(_File);
  return;
}

