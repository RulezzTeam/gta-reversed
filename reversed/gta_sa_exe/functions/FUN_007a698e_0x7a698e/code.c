/*
 * Decompiled function
 * Entry address: 0x7a698e
 * Signature: undefined FUN_007a698e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: _isalpha @ 0x8226d6 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: _isdigit @ 0x822789 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_00789a10 @ 0x789a10 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: undefined1 | undefined1
 * TYPE: char[31] | char[31
 */

uint FUN_007a698e(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  bool bVar7;
  char acStack_30 [31];
  undefined1 uStack_11;
  int iStack_10;
  int iStack_c;
  uint uStack_8;
  
  lVar5 = 0;
  uVar4 = 0;
  iStack_10 = 0;
  uStack_8 = 0;
  _strncpy(acStack_30,*(char **)(param_1[0x13] + 0x18),0x1f);
  uStack_11 = 0;
  pcVar3 = acStack_30;
  if (acStack_30[0] == '\0') {
LAB_007a69ea:
    if (*pcVar3 != '\0') {
      *pcVar3 = '\0';
      pcVar3 = pcVar3 + 1;
    }
  }
  else {
    do {
      iVar2 = _isalpha((int)*pcVar3);
      if (iVar2 == 0) break;
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    if (*pcVar3 != '\0') {
      lVar5 = _atol(pcVar3);
      goto LAB_007a69ea;
    }
  }
  cVar1 = *pcVar3;
  if (cVar1 == '\0') {
LAB_007a6a1b:
    uVar6 = lVar5 + ((uint)param_1[0x15] >> 2);
  }
  else {
    do {
      iVar2 = _isdigit((int)cVar1);
      if (iVar2 == 0) break;
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    } while (cVar1 != '\0');
    if (*pcVar3 == '\0') goto LAB_007a6a1b;
    uVar6 = 0xffffffff;
  }
  if (param_1[0x14] == 0xffffffff) {
    uVar4 = *(uint *)(*(int *)(*(int *)(iStack_c + 0x10) + *param_1 * 4) + 4);
    if (((uVar4 & 8) != 0) && ((uVar4 & 0x100) == 0)) {
      iVar2 = __stricmp(acStack_30,"color");
      if (iVar2 == 0) {
        uStack_8 = 1;
        if (param_2 == 0) {
          uVar4 = *(uint *)(iStack_c + 0x6c);
        }
        else {
          uVar4 = 2;
        }
        bVar7 = uVar6 < uVar4;
LAB_007a6b30:
        uVar4 = 1 - bVar7;
      }
      else {
        iVar2 = __stricmp(acStack_30,"texcoord");
        if (iVar2 == 0) {
          uStack_8 = 3;
          bVar7 = uVar6 < 8;
          goto LAB_007a6b30;
        }
        iVar2 = __stricmp(acStack_30,"position");
        if (iVar2 == 0) {
LAB_007a6b26:
          uStack_8 = 4;
          bVar7 = uVar6 == 0;
          goto LAB_007a6b30;
        }
        iVar2 = __stricmp(acStack_30,"fog");
        if (iVar2 == 0) goto LAB_007a6b26;
        iVar2 = __stricmp(acStack_30,"psize");
        if (iVar2 == 0) goto LAB_007a6b26;
        iVar2 = __stricmp(acStack_30,"diffuse");
        if (iVar2 == 0) {
          uVar4 = (uint)(uVar6 != 0);
          uStack_8 = 1;
          iStack_10 = 1;
          if (uVar4 == 0) {
            uVar6 = 0;
          }
        }
        else {
          iVar2 = __stricmp(acStack_30,"specular");
          if (iVar2 == 0) {
            uVar4 = (uint)(uVar6 != 0);
            uStack_8 = 1;
            iStack_10 = 1;
            if (uVar4 == 0) {
              uVar6 = 1;
            }
          }
          else {
            uStack_8 = 0;
            uVar4 = 1;
          }
        }
      }
      if ((param_2 == 0) || (param_1[3] == 0)) {
        if (uVar4 != 0) {
          pcVar3 = "invalid input semantic \'%s%d\'";
          goto LAB_007a6c54;
        }
        if (iStack_10 != 0) {
          FUN_00789a10(iStack_c,param_1[0x13],0x1261,
                       "input semantic \'%s\' has been deprecated; use \'%s%d\' instead",acStack_30,
                       *(undefined4 *)(uStack_8 * 4 + 0x8dcff8),uVar6);
        }
      }
      goto LAB_007a6c67;
    }
    if ((uVar4 & 0x10) != 0) {
      iVar2 = __stricmp(acStack_30,"color");
      if (iVar2 == 0) {
        bVar7 = uVar6 < *(uint *)(iStack_c + 0x84);
        uStack_8 = 1;
LAB_007a6c0e:
        uVar4 = 1 - bVar7;
      }
      else {
        iVar2 = __stricmp(acStack_30,"depth");
        if (iVar2 == 0) {
          uStack_8 = 2;
          bVar7 = uVar6 == 0;
          goto LAB_007a6c0e;
        }
        uStack_8 = 0;
        uVar4 = 1;
      }
      if ((uVar4 == 0) || ((param_2 != 0 && (param_1[3] != 0)))) goto LAB_007a6c67;
      pcVar3 = "invalid output semantic \'%s%d\'";
LAB_007a6c54:
      iVar2 = param_1[0x13];
      goto LAB_007a6c5f;
    }
  }
  else {
    uVar6 = (uint)*(byte *)((int)param_1 + 0x51);
    uStack_8 = param_1[0x14] & 0xff;
    if (uStack_8 == 4) {
      if ((*(int *)(iStack_c + 0x13c) != 0) || (param_2 != 0)) goto LAB_007a6c74;
      uVar4 = 1;
      *(int *)(iStack_c + 0x13c) = 1;
      pcVar3 = "invalid reference to input semantic \'%s%d\'";
      iVar2 = param_1[0x13];
LAB_007a6c5f:
      FUN_007899a1(iStack_c,iVar2,0x1196,pcVar3,acStack_30,uVar6);
    }
LAB_007a6c67:
    if (uStack_8 != 0) goto LAB_007a6c74;
  }
  uVar4 = 1;
LAB_007a6c74:
  if (0xffff < uVar6) {
    uVar4 = 1;
  }
  param_1[0x14] = (uVar6 | 0xffffff00) << 8 | uStack_8 & 0xff;
  return -(uint)(uVar4 != 0) & 0x80004005;
}

