/*
 * Decompiled function
 * Entry address: 0x5b9030
 * Signature: undefined FUN_005b9030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3a90 @ 0x7f3a90 | (global)
 * CALLEE: FUN_007f3600 @ 0x7f3600 | (global)
 * CALLEE: FUN_007f3a70 @ 0x7f3a70 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: _strrchr @ 0x821490 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_0053ded0 @ 0x53ded0 | (global)
 * CALLEE: FUN_005b3860 @ 0x5b3860 | (global)
 * CALLEE: FUN_007f3730 @ 0x7f3730 | (global)
 * CALLEE: FUN_007f36a0 @ 0x7f36a0 | (global)
 * CALLEE: thunk_FUN_01567b90 @ 0x407610 | (global)
 * CALLEE: FUN_005b3680 @ 0x5b3680 | (global)
 * CALLEE: FUN_005b4e60 @ 0x5b4e60 | (global)
 * CALLEE: FUN_005b39d0 @ 0x5b39d0 | (global)
 * CALLEE: FUN_005b3a30 @ 0x5b3a30 | (global)
 * CALLEE: FUN_005b8400 @ 0x5b8400 | (global)
 * CALLEE: FUN_005b57c0 @ 0x5b57c0 | (global)
 * CALLEE: FUN_005b5360 @ 0x5b5360 | (global)
 * CALLEE: FUN_005b8f00 @ 0x5b8f00 | (global)
 * CALLEE: FUN_005b8ad0 @ 0x5b8ad0 | (global)
 * CALLEE: FUN_00590d00 @ 0x590d00 | (global)
 * CALLEE: FUN_004113d0 @ 0x4113d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005b8700 @ 0x5b8700 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_00405780 @ 0x405780 | (global)
 * CALLEE: FUN_00410ec0 @ 0x410ec0 | (global)
 * CALLEE: FUN_006f7440 @ 0x6f7440 | (global)
 * CALLEE: FUN_00410e00 @ 0x410e00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: FILE * | FILE
 */

void FUN_005b9030(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  FILE *_File;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *piVar8;
  char *pcVar9;
  bool bVar10;
  char acStack_40 [64];
  
  iVar3 = FUN_007f3a90();
  bVar2 = false;
  if (iVar3 == 0) {
    iVar3 = FUN_007f3600();
    FUN_007f3a70(iVar3);
  }
  _File = (FILE *)thunk_FUN_008232d8(param_1,&DAT_0085a53c);
  pcVar4 = (char *)FUN_00536f80(_File);
  while (pcVar4 != (char *)0x0) {
    if (*pcVar4 != '#') {
      iVar5 = _strncmp("EXIT",pcVar4,4);
      if (iVar5 == 0) break;
      iVar5 = _strncmp("TEXDICTION",pcVar4,10);
      if (iVar5 == 0) {
        pcVar4 = pcVar4 + 0xb;
        iVar5 = -(int)pcVar4;
        do {
          cVar1 = *pcVar4;
          pcVar4[(int)(acStack_40 + iVar5)] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = _strrchr(acStack_40,0x5c);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = acStack_40;
        }
        else {
          pcVar4 = pcVar4 + 1;
        }
        FUN_00821bb5(s__00b71670,"Loading %s",pcVar4);
        FUN_0053ded0("Loading the Game",s__00b71670,0);
        uVar6 = FUN_005b3860(acStack_40);
        FUN_007f3730(uVar6,&LAB_005b38f0,iVar3);
        FUN_007f36a0(uVar6);
      }
      else {
        iVar5 = _strncmp((char *)&PTR_LAB_00869b60,pcVar4,3);
        if (iVar5 == 0) {
          iVar5 = 0x13;
          bVar10 = true;
          pcVar7 = pcVar4 + 4;
          pcVar9 = "MODELS\\GTA_INT.IMG";
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar10 = *pcVar7 == *pcVar9;
            pcVar7 = pcVar7 + 1;
            pcVar9 = pcVar9 + 1;
          } while (bVar10);
          if (!bVar10) {
            thunk_FUN_01567b90(pcVar4 + 4,1);
          }
        }
        else {
          iVar5 = _strncmp("COLFILE",pcVar4,7);
          if (iVar5 == 0) {
            FUN_005b3680(pcVar4 + 10);
            FUN_005b4e60(pcVar4 + 10,0);
          }
          else {
            iVar5 = _strncmp("MODELFILE",pcVar4,9);
            if (iVar5 == 0) {
              FUN_005b3680(pcVar4 + 10);
              FUN_005b39d0(pcVar4 + 10);
            }
            else {
              iVar5 = _strncmp("HIERFILE",pcVar4,8);
              if (iVar5 == 0) {
                FUN_005b3680(pcVar4 + 9);
                FUN_005b3a30(pcVar4 + 9);
              }
              else {
                iVar5 = _strncmp((char *)&PTR_LAB_00869b3c,pcVar4,3);
                if (iVar5 == 0) {
                  FUN_005b3680(pcVar4 + 4);
                  FUN_005b8400(pcVar4 + 4);
                }
                else {
                  iVar5 = _strncmp("IPL",pcVar4,3);
                  if (iVar5 == 0) {
                    if (!bVar2) {
                      FUN_005b57c0();
                    }
                    pcVar4 = pcVar4 + 4;
                    iVar5 = -(int)pcVar4;
                    do {
                      cVar1 = *pcVar4;
                      pcVar4[(int)(acStack_40 + iVar5)] = cVar1;
                      pcVar4 = pcVar4 + 1;
                    } while (cVar1 != '\0');
                    if (!bVar2) {
                      FUN_005b3680("Object Data");
                      FUN_005b5360("DATA\\OBJECT.DAT",0);
                      FUN_005b3680("Setup vehicle info data");
                      FUN_005b8f00();
                      FUN_005b3680("Streaming Init");
                      FUN_005b8ad0();
                      FUN_00590d00();
                      FUN_005b3680("Collision");
                      FUN_004113d0();
                      piVar8 = &DAT_00a9b0c8;
                      do {
                        if ((int *)*piVar8 != (int *)0x0) {
                          (**(code **)(*(int *)*piVar8 + 0x34))();
                        }
                        piVar8 = piVar8 + 1;
                      } while ((int)piVar8 < 0xaae948);
                      bVar2 = true;
                    }
                    FUN_005b3680(acStack_40);
                    FUN_005b8700(acStack_40);
                  }
                  else {
                    _strncmp("SPLASH",pcVar4,6);
                  }
                }
              }
            }
          }
        }
      }
    }
    pcVar4 = (char *)FUN_00536f80(_File);
  }
  _fclose(_File);
  FUN_007f3a70(iVar3);
  if (bVar2) {
    FUN_00405780();
    FUN_00410ec0();
    FUN_006f7440();
    FUN_00410e00();
    return;
  }
  return;
}

