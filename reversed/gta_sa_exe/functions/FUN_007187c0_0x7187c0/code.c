/*
 * Decompiled function
 * Entry address: 0x7187c0
 * Signature: undefined FUN_007187c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: byte[4] | byte[4
 */

void FUN_007187c0(void)

{
  byte bVar1;
  FILE *_File;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  bool bVar9;
  byte abStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  char acStack_20 [32];
  
  bVar5 = 0;
  FUN_005387d0(&DAT_00858b54);
  _File = (FILE *)thunk_FUN_008232d8("DATA\\FONTS.DAT",&DAT_00859c6c);
  pcVar2 = (char *)FUN_00536f80(_File);
  do {
    if (pcVar2 == (char *)0x0) {
      _fclose(_File);
      return;
    }
    if ((*pcVar2 != '#') && (*pcVar2 != '\0')) {
      _sscanf(pcVar2,"%s",acStack_20);
      iVar3 = 0xe;
      bVar9 = true;
      pcVar2 = acStack_20;
      pcVar8 = "[TOTAL_FONTS]";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar9 = *pcVar2 == *pcVar8;
        pcVar2 = pcVar2 + 1;
        pcVar8 = pcVar8 + 1;
      } while (bVar9);
      if (bVar9) {
        pcVar2 = (char *)FUN_00536f80(_File);
        _sscanf(pcVar2,"%d",abStack_40);
      }
      else {
        iVar3 = 10;
        bVar9 = true;
        pcVar2 = acStack_20;
        pcVar8 = "[FONT_ID]";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar9 = *pcVar2 == *pcVar8;
          pcVar2 = pcVar2 + 1;
          pcVar8 = pcVar8 + 1;
        } while (bVar9);
        if (bVar9) {
          pcVar2 = (char *)FUN_00536f80(_File);
          _sscanf(pcVar2,"%d",abStack_40);
          bVar5 = abStack_40[0];
        }
        else {
          iVar3 = 0x19;
          bVar9 = true;
          pcVar2 = acStack_20;
          pcVar8 = "[REPLACEMENT_SPACE_CHAR]";
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar9 = *pcVar2 == *pcVar8;
            pcVar2 = pcVar2 + 1;
            pcVar8 = pcVar8 + 1;
          } while (bVar9);
          if (bVar9) {
            pcVar2 = (char *)FUN_00536f80(_File);
            _sscanf(pcVar2,"%d",abStack_40);
            (&DAT_00c71980)[(uint)bVar5 * 0xd2] = abStack_40[0];
          }
          else {
            iVar3 = 7;
            bVar9 = true;
            pcVar2 = acStack_20;
            pcVar8 = "[PROP]";
            do {
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
              bVar9 = *pcVar2 == *pcVar8;
              pcVar2 = pcVar2 + 1;
              pcVar8 = pcVar8 + 1;
            } while (bVar9);
            if (bVar9) {
              pbVar6 = &DAT_00c718b0 + (uint)bVar5 * 0xd2;
              iVar3 = 0x1a;
              do {
                pcVar2 = (char *)FUN_00536f80(_File);
                _sscanf(pcVar2,"%d  %d  %d  %d  %d  %d  %d  %d",abStack_40,auStack_3c,auStack_38,
                        auStack_34,auStack_30,auStack_2c,auStack_28,auStack_24);
                pbVar4 = abStack_40;
                iVar7 = 8;
                do {
                  bVar1 = *pbVar4;
                  pbVar4 = pbVar4 + 4;
                  *pbVar6 = bVar1;
                  pbVar6 = pbVar6 + 1;
                  iVar7 = iVar7 + -1;
                } while (iVar7 != 0);
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            else {
              iVar3 = 9;
              bVar9 = true;
              pcVar2 = acStack_20;
              pcVar8 = "[UNPROP]";
              do {
                if (iVar3 == 0) break;
                iVar3 = iVar3 + -1;
                bVar9 = *pcVar2 == *pcVar8;
                pcVar2 = pcVar2 + 1;
                pcVar8 = pcVar8 + 1;
              } while (bVar9);
              if (bVar9) {
                pcVar2 = (char *)FUN_00536f80(_File);
                _sscanf(pcVar2,"%d",abStack_40);
                (&DAT_00c71981)[(uint)bVar5 * 0xd2] = abStack_40[0];
              }
            }
          }
        }
      }
    }
    pcVar2 = (char *)FUN_00536f80(_File);
  } while( true );
}

