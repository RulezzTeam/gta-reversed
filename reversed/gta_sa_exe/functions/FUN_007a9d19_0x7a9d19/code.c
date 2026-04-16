/*
 * Decompiled function
 * Entry address: 0x7a9d19
 * Signature: undefined FUN_007a9d19(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: FUN_0076fa94 @ 0x76fa94 | (global)
 * CALLEE: FUN_00771648 @ 0x771648 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: _isalpha @ 0x8226d6 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: _isdigit @ 0x822789 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_00789a10 @ 0x789a10 | (global)
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: undefined * | undefined
 * TYPE: char[32] | char[32
 */

uint FUN_007a9d19(int *param_1,int param_2)

{
  short sVar1;
  char cVar2;
  short *psVar3;
  int iVar4;
  long lVar5;
  int in_ECX;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined *puVar12;
  char acStack_34 [32];
  char *pcStack_14;
  short *psStack_10;
  int iStack_c;
  int iStack_8;
  
  uVar6 = 0;
  iStack_8 = 0;
  if (param_1[0x14] != -1) {
    return 0;
  }
  iVar4 = param_1[0x13];
  if (iVar4 == 0) {
    param_1[0x14] = 0;
    return 0;
  }
  psStack_10 = *(short **)(iVar4 + 0x18);
  iStack_c = in_ECX;
  if (*(int *)(in_ECX + 0xec) != 0) {
    pcStack_14 = (char *)((int)psStack_10 + 1);
    psVar3 = psStack_10;
    do {
      sVar1 = *psVar3;
      psVar3 = (short *)((int)psVar3 + 1);
    } while ((char)sVar1 != '\0');
    if ((2 < (uint)((int)psVar3 - (int)pcStack_14)) && (*psStack_10 == 0x5f72)) {
      uVar6 = param_1[0x15];
      if (4 < uVar6) {
        FUN_007899a1();
      }
      uVar8 = (uint)(4 < uVar6);
      iVar4 = FUN_0076fa94(psStack_10);
      if (iVar4 == 0) {
        uVar6 = FUN_00771648(psStack_10,*(undefined4 *)(in_ECX + 0x128),1);
        if ((int)uVar6 < 0) {
          return uVar6;
        }
        uVar9 = *(uint *)(iStack_c + 0x128);
        *(uint *)(iStack_c + 0x128) = uVar9 + 1;
      }
      else {
        uVar9 = *(uint *)(iVar4 + 4);
      }
      uVar6 = 0xffff;
      goto LAB_007aa1f0;
    }
  }
  _strncpy(acStack_34,*(char **)(iVar4 + 0x18),0x20);
  pcVar7 = acStack_34;
  if (acStack_34[0] == '\0') {
LAB_007a9e31:
    lVar5 = 0;
  }
  else {
    do {
      iVar4 = _isalpha((int)*pcVar7);
      if (iVar4 == 0) break;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    if (*pcVar7 == '\0') goto LAB_007a9e31;
    lVar5 = _atol(pcVar7);
  }
  if (*pcVar7 != '\0') {
    *pcVar7 = '\0';
    pcVar7 = pcVar7 + 1;
  }
  cVar2 = *pcVar7;
  if (cVar2 == '\0') {
LAB_007a9e61:
    uVar9 = lVar5 + ((uint)param_1[0x15] >> 2);
  }
  else {
    do {
      iVar4 = _isdigit((int)cVar2);
      if (iVar4 == 0) break;
      pcVar7 = pcVar7 + 1;
      cVar2 = *pcVar7;
    } while (cVar2 != '\0');
    if (*pcVar7 == '\0') goto LAB_007a9e61;
    uVar9 = 0xffffffff;
  }
  uVar8 = *(uint *)(*(int *)(*(int *)(iStack_c + 0x10) + *param_1 * 4) + 4);
  if (((uVar8 & 8) == 0) || ((uVar8 & 0x100) != 0)) {
    if ((uVar8 & 0x10) != 0) {
      iVar4 = __stricmp(acStack_34,"position");
      if (iVar4 == 0) {
        uVar6 = 1;
        bVar10 = uVar9 == 0;
LAB_007aa0d6:
        uVar8 = 1 - bVar10;
      }
      else {
        iVar4 = __stricmp(acStack_34,"psize");
        if (iVar4 == 0) {
          uVar6 = 5;
LAB_007aa144:
          bVar10 = uVar9 == 0;
          goto LAB_007aa0d6;
        }
        iVar4 = __stricmp(acStack_34,"texcoord");
        if (iVar4 == 0) {
          uVar6 = 6;
          bVar10 = uVar9 < 8;
          goto LAB_007aa0d6;
        }
        iVar4 = __stricmp(acStack_34,"color");
        if (iVar4 == 0) {
          uVar6 = 0xb;
          bVar10 = uVar9 < 2;
          goto LAB_007aa0d6;
        }
        iVar4 = __stricmp(acStack_34,"fog");
        if (iVar4 == 0) {
          uVar6 = 0xc;
          goto LAB_007aa144;
        }
        iVar4 = __stricmp(acStack_34,"diffuse");
        if (iVar4 == 0) {
          uVar8 = (uint)(uVar9 != 0);
          uVar6 = 0xb;
          iStack_8 = 1;
          if (uVar8 == 0) {
            uVar9 = 0;
          }
        }
        else {
          iVar4 = __stricmp(acStack_34,"specular");
          if (iVar4 == 0) {
            uVar8 = (uint)(uVar9 != 0);
            uVar6 = 0xb;
            iStack_8 = 1;
            if (uVar8 == 0) {
              uVar9 = 1;
            }
          }
          else {
            uVar6 = 0;
            uVar8 = 1;
          }
        }
      }
      if ((param_2 == 0) || (param_1[3] == 0)) {
        if (uVar8 == 0) {
          if (iStack_8 == 0) goto LAB_007aa1e9;
          puVar12 = (&PTR_s_UNKNOWN_008dd090)[uVar6];
          pcVar7 = "output semantic \'%s\' has been deprecated; use \'%s%d\' instead";
          uVar11 = 0x1262;
          goto LAB_007aa1d8;
        }
        pcVar7 = "invalid output semantic \'%s%d\'";
        goto LAB_007aa072;
      }
      goto LAB_007aa1e9;
    }
  }
  else {
    iVar4 = __stricmp(acStack_34,"position");
    if (iVar4 == 0) {
      uVar6 = 1;
LAB_007a9ea5:
      uVar8 = (uint)(0xf < uVar9);
    }
    else {
      iVar4 = __stricmp(acStack_34,"blendweight");
      if (iVar4 == 0) {
        uVar6 = 2;
        goto LAB_007a9ea5;
      }
      iVar4 = __stricmp(acStack_34,"blendindices");
      if (iVar4 == 0) {
        uVar6 = 3;
        goto LAB_007a9ea5;
      }
      iVar4 = __stricmp(acStack_34,"normal");
      if (iVar4 == 0) {
        uVar6 = 4;
        goto LAB_007a9ea5;
      }
      iVar4 = __stricmp(acStack_34,"psize");
      if (iVar4 == 0) {
        uVar6 = 5;
        goto LAB_007a9ea5;
      }
      iVar4 = __stricmp(acStack_34,"texcoord");
      if (iVar4 == 0) {
        uVar6 = 6;
        goto LAB_007a9ea5;
      }
      iVar4 = __stricmp(acStack_34,"tangent");
      if (iVar4 == 0) {
        uVar6 = 7;
        goto LAB_007a9ea5;
      }
      iVar4 = __stricmp(acStack_34,"binormal");
      if (iVar4 == 0) {
        uVar6 = 8;
        goto LAB_007a9ea5;
      }
      iVar4 = __stricmp(acStack_34,"positiont");
      if (iVar4 != 0) {
        iVar4 = __stricmp(acStack_34,"color");
        if (iVar4 == 0) {
          uVar6 = 0xb;
        }
        else {
          iVar4 = __stricmp(acStack_34,"fog");
          if (iVar4 == 0) {
            uVar6 = 0xc;
          }
          else {
            iVar4 = __stricmp(acStack_34,"depth");
            if (iVar4 == 0) {
              uVar6 = 0xd;
            }
            else {
              iVar4 = __stricmp(acStack_34,"sample");
              if (iVar4 != 0) {
                iVar4 = __stricmp(acStack_34,"diffuse");
                if (iVar4 == 0) {
                  uVar8 = (uint)(uVar9 != 0);
                  uVar6 = 0xb;
                  iStack_8 = 1;
                  if (uVar8 == 0) {
                    uVar9 = 0;
                  }
                }
                else {
                  iVar4 = __stricmp(acStack_34,"specular");
                  if (iVar4 != 0) {
                    uVar6 = 0;
                    goto LAB_007aa04e;
                  }
                  uVar8 = (uint)(uVar9 != 0);
                  uVar6 = 0xb;
                  iStack_8 = 1;
                  if (uVar8 == 0) {
                    uVar9 = 1;
                  }
                }
                goto LAB_007aa051;
              }
              uVar6 = 0xe;
            }
          }
        }
        goto LAB_007a9ea5;
      }
      uVar6 = 10;
      if ((uVar9 < 0x10) && (uVar9 != 0)) {
        uVar8 = 0;
      }
      else {
LAB_007aa04e:
        uVar8 = 1;
      }
    }
LAB_007aa051:
    if ((param_2 == 0) || (param_1[3] == 0)) {
      if (uVar8 == 0) {
        if (iStack_8 != 0) {
          puVar12 = (&PTR_s_UNKNOWN_008dd090)[uVar6];
          pcVar7 = "input semantic \'%s\' has been deprecated; use \'%s%d\' instead";
          uVar11 = 0x1261;
LAB_007aa1d8:
          FUN_00789a10(iStack_c,param_1[0x13],uVar11,pcVar7,acStack_34,puVar12,uVar9);
        }
      }
      else {
        pcVar7 = "invalid input semantic \'%s%d\'";
LAB_007aa072:
        FUN_007899a1(iStack_c,param_1[0x13],0x1196,pcVar7,acStack_34,uVar9);
        uVar8 = 1;
      }
    }
LAB_007aa1e9:
    if (uVar6 != 0) goto LAB_007aa1f0;
  }
  uVar8 = 1;
LAB_007aa1f0:
  if (0xffff < uVar9) {
    uVar8 = 1;
  }
  param_1[0x14] = uVar9 << 0x10 | uVar6;
  return -(uint)(uVar8 != 0) & 0x80004005;
}

