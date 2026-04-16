/*
 * Decompiled function
 * Entry address: 0x5a7b30
 * Signature: undefined FUN_005a7b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: FUN_0082244b @ 0x82244b | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_005a7a20 @ 0x5a7a20 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: FILE * | FILE
 */

void FUN_005a7b30(void)

{
  FILE *_File;
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  FILE *pFStack_4;
  
  iStack_c = 0;
  uStack_10 = 0x2c0920;
  DAT_00bc12fc = 0;
  _File = (FILE *)thunk_FUN_008232d8("DATA\\CLOTHES.DAT",&DAT_0085a53c);
  pFStack_4 = _File;
  pcVar1 = (char *)FUN_00536f80(_File);
  do {
    if (pcVar1 == (char *)0x0) {
      _fclose(_File);
      return;
    }
    if ((*pcVar1 == '#') || (*pcVar1 == '\0')) goto switchD_005a7d04_default;
    if (iStack_c == 0) {
      iVar2 = _strncmp("rule",pcVar1,4);
      if (iVar2 == 0) {
        iStack_c = 1;
      }
      goto switchD_005a7d04_default;
    }
    iVar2 = _strncmp("end",pcVar1,3);
    if (iVar2 == 0) {
      iStack_c = 0;
      goto switchD_005a7d04_default;
    }
    pcVar1 = (char *)FUN_0082244b(pcVar1,&uStack_10);
    if (pcVar1 == (char *)0x0) goto switchD_005a7d04_default;
    iVar2 = __stricmp(pcVar1,"cuts");
    if (iVar2 == 0) {
      uStack_14 = 0;
    }
    else {
      iVar2 = __stricmp(pcVar1,"setc");
      if (iVar2 == 0) {
        uStack_14 = 1;
      }
      else {
        iVar2 = __stricmp(pcVar1,"tex");
        if (iVar2 == 0) {
          uStack_14 = 2;
        }
        else {
          iVar2 = __stricmp(pcVar1,"hide");
          if (iVar2 == 0) {
            uStack_14 = 3;
          }
          else {
            iVar2 = __stricmp(pcVar1,"ignore");
            if (iVar2 == 0) {
              uStack_14 = 5;
            }
            else {
              iVar2 = __stricmp(pcVar1,"endignore");
              if (iVar2 == 0) {
                uStack_14 = 4;
              }
              else {
                iVar2 = __stricmp(pcVar1,"exclusive");
                if (iVar2 == 0) {
                  uStack_14 = 7;
                }
                else {
                  iVar2 = __stricmp(pcVar1,"endexclusive");
                  if (iVar2 == 0) {
                    uStack_14 = 6;
                  }
                }
              }
            }
          }
        }
      }
    }
    (&DAT_00bc1300)[DAT_00bc12fc] = uStack_14;
    DAT_00bc12fc = DAT_00bc12fc + 1;
    uVar3 = FUN_0082244b(0,&uStack_10);
    uVar4 = FUN_0082244b(0,&uStack_10);
    switch(uStack_14) {
    case 0:
    case 2:
      uVar3 = FUN_0053cf30(uVar3);
      (&DAT_00bc1300)[DAT_00bc12fc] = uVar3;
      DAT_00bc12fc = DAT_00bc12fc + 1;
      uVar3 = FUN_0053cf30(uVar4);
      goto LAB_005a7e3f;
    case 1:
      pcVar5 = (char *)FUN_0082244b(0,&uStack_10);
      pcStack_8 = (char *)FUN_0082244b(0,&uStack_10);
      uVar3 = FUN_0053cf30(uVar3);
      iVar2 = DAT_00bc12fc;
      (&DAT_00bc1300)[DAT_00bc12fc] = uVar3;
      iVar6 = DAT_00bc12fc + 1;
      DAT_00bc12fc = iVar6;
      uVar3 = FUN_005a7a20(uVar4);
      (&DAT_00bc1300)[iVar6] = uVar3;
      DAT_00bc12fc = iVar2 + 2;
      iVar2 = 2;
      bVar8 = true;
      pcVar1 = "-";
      pcVar7 = pcVar5;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar8 = *pcVar1 == *pcVar7;
        pcVar1 = pcVar1 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if (bVar8) {
        (&DAT_00bc1300)[DAT_00bc12fc] = 0;
      }
      else {
        uVar3 = FUN_0053cf30(pcVar5);
        (&DAT_00bc1300)[DAT_00bc12fc] = uVar3;
      }
      iVar2 = 2;
      bVar8 = true;
      pcVar1 = "-";
      pcVar7 = pcStack_8;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar8 = *pcVar1 == *pcVar7;
        pcVar1 = pcVar1 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if (bVar8) {
        (&DAT_00bc1300)[DAT_00bc12fc + 1] = 0;
        DAT_00bc12fc = DAT_00bc12fc + 2;
        break;
      }
      DAT_00bc12fc = DAT_00bc12fc + 1;
      uVar3 = FUN_0053cf30(pcStack_8);
      (&DAT_00bc1300)[DAT_00bc12fc] = uVar3;
      goto LAB_005a7e4d;
    case 3:
      uVar3 = FUN_0053cf30(uVar3);
      iVar2 = DAT_00bc12fc;
      (&DAT_00bc1300)[DAT_00bc12fc] = uVar3;
      iVar6 = DAT_00bc12fc + 1;
      DAT_00bc12fc = iVar6;
      uVar3 = FUN_005a7a20(uVar4);
      (&DAT_00bc1300)[iVar6] = uVar3;
      DAT_00bc12fc = iVar2 + 2;
      break;
    case 4:
    case 5:
    case 6:
    case 7:
      uVar3 = FUN_0053cf30(uVar3);
LAB_005a7e3f:
      (&DAT_00bc1300)[DAT_00bc12fc] = uVar3;
LAB_005a7e4d:
      DAT_00bc12fc = DAT_00bc12fc + 1;
    }
switchD_005a7d04_default:
    _File = pFStack_4;
    pcVar1 = (char *)FUN_00536f80(pFStack_4);
  } while( true );
}

