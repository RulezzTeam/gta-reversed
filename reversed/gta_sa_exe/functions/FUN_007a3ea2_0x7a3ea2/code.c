/*
 * Decompiled function
 * Entry address: 0x7a3ea2
 * Signature: undefined FUN_007a3ea2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: _isalpha @ 0x8226d6 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: _isdigit @ 0x822789 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: FUN_00789a10 @ 0x789a10 | (global)
 * CALLEE: FUN_00784ecf @ 0x784ecf | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: char[31] | char[31
 */

uint FUN_007a3ea2(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  bool bVar8;
  char acStack_30 [31];
  undefined1 uStack_11;
  int iStack_10;
  int iStack_c;
  uint uStack_8;
  
  piVar2 = param_1;
  uVar7 = 0;
  iStack_10 = 0;
  uStack_8 = 0;
  _strncpy(acStack_30,*(char **)(param_1[0x13] + 0x18),0x1f);
  uStack_11 = 0;
  pcVar6 = acStack_30;
  if (acStack_30[0] == '\0') {
LAB_007a3eff:
    param_1 = (int *)0x0;
  }
  else {
    do {
      iVar4 = _isalpha((int)*pcVar6);
      if (iVar4 == 0) break;
      pcVar6 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    if (*pcVar6 == '\0') goto LAB_007a3eff;
    param_1 = (int *)_atol(pcVar6);
  }
  if (*pcVar6 != '\0') {
    *pcVar6 = '\0';
    pcVar6 = pcVar6 + 1;
  }
  cVar3 = *pcVar6;
  if (cVar3 == '\0') {
LAB_007a3f32:
    param_1 = (int *)((int)param_1 + ((uint)piVar2[0x15] >> 2));
  }
  else {
    do {
      iVar4 = _isdigit((int)cVar3);
      if (iVar4 == 0) break;
      pcVar6 = pcVar6 + 1;
      cVar3 = *pcVar6;
    } while (cVar3 != '\0');
    if (*pcVar6 == '\0') goto LAB_007a3f32;
    param_1 = (int *)0xffffffff;
  }
  iVar4 = iStack_c;
  if (piVar2[0x14] == 0xffffffff) {
    uVar7 = *(uint *)(*(int *)(*(int *)(iStack_c + 0x10) + *piVar2 * 4) + 4);
    if (((uVar7 & 8) != 0) && ((uVar7 & 0x100) == 0)) {
      iVar5 = __stricmp(acStack_30,"color");
      if (iVar5 == 0) {
        uStack_8 = 1;
        if (param_2 == 0) {
          uVar7 = *(uint *)(iVar4 + 0x6c);
        }
        else {
          uVar7 = 2;
        }
LAB_007a3fdd:
        bVar8 = param_1 < uVar7;
LAB_007a4053:
        uVar7 = 1 - bVar8;
      }
      else {
        iVar5 = __stricmp(acStack_30,"texcoord");
        if (iVar5 == 0) {
          uStack_8 = 3;
          if (param_2 == 0) {
            uVar7 = *(uint *)(iVar4 + 0x7c);
          }
          else {
            uVar7 = 8;
          }
          goto LAB_007a3fdd;
        }
        iVar4 = __stricmp(acStack_30,"position");
        if (((iVar4 == 0) || (iVar4 = __stricmp(acStack_30,"fog"), iVar4 == 0)) ||
           (iVar4 = __stricmp(acStack_30,"psize"), iVar4 == 0)) {
          bVar8 = param_1 == (int *)0x0;
          uStack_8 = 4;
          goto LAB_007a4053;
        }
        iVar4 = __stricmp(acStack_30,"diffuse");
        if (iVar4 == 0) {
          uStack_8 = 1;
          uVar7 = (uint)(param_1 != (int *)0x0);
          iStack_10 = 1;
          if (uVar7 == 0) {
            param_1 = (int *)0x0;
          }
        }
        else {
          iVar4 = __stricmp(acStack_30,"specular");
          if (iVar4 == 0) {
            uStack_8 = 1;
            uVar7 = (uint)(param_1 != (int *)0x0);
            iStack_10 = 1;
            if (uVar7 == 0) {
              param_1 = (int *)0x1;
            }
          }
          else {
            uStack_8 = 0;
            uVar7 = 1;
          }
        }
      }
      if ((param_2 == 0) || (piVar2[3] == 0)) {
        if (uVar7 == 0) {
          if (iStack_10 != 0) {
            FUN_00789a10(iStack_c,piVar2[0x13],0x1261,
                         "input semantic \'%s\' has been deprecated; use \'%s%d\' instead",
                         acStack_30,*(undefined4 *)(uStack_8 * 4 + 0x8dcef8),param_1);
          }
        }
        else {
          FUN_007899a1(iStack_c,piVar2[0x13],0x1196,"invalid input semantic \'%s%d\'",acStack_30,
                       param_1);
        }
      }
      if (((uStack_8 == 4) || (uVar7 != 0)) && ((*(int *)(iStack_c + 0x204) == 0 && (param_2 == 0)))
         ) {
        *(int *)(iStack_c + 0x204) = 1;
        FUN_007899a1(iStack_c,piVar2[0x13],0x1196,"invalid reference to input semantic \'%s%d\'",
                     acStack_30,param_1);
        uVar7 = 1;
      }
      goto LAB_007a4209;
    }
    if ((uVar7 & 0x10) != 0) {
      iVar5 = __stricmp(acStack_30,"color");
      if (iVar5 == 0) {
        uStack_8 = 1;
        uVar7 = (uint)(*(uint *)(iVar4 + 0x84) <= param_1);
LAB_007a41b3:
        if (uVar7 != 0) goto LAB_007a41b7;
      }
      else {
        iVar4 = __stricmp(acStack_30,"depth");
        if (iVar4 != 0) {
          uStack_8 = 0;
          uVar7 = 1;
          goto LAB_007a41b3;
        }
        uStack_8 = 4;
        uVar7 = 1;
LAB_007a41b7:
        if ((param_2 == 0) || (piVar2[3] == 0)) {
          FUN_007899a1(iStack_c,piVar2[0x13],0x1196,"invalid output semantic \'%s%d\'",acStack_30,
                       param_1);
        }
      }
      if (uStack_8 == 4) {
        if (param_2 != 0) goto LAB_007a42b7;
        pcVar6 = "output semantic \'%s%d\' not yet implemented in ps_1_x";
        iVar4 = piVar2[0x13];
        goto LAB_007a4201;
      }
      goto LAB_007a4209;
    }
  }
  else {
    param_1 = (int *)(uint)*(byte *)((int)piVar2 + 0x51);
    uStack_8 = piVar2[0x14] & 0xff;
    if (uStack_8 == 4) {
      if ((*(int *)(iStack_c + 0x204) != 0) || (param_2 != 0)) goto LAB_007a42b7;
      uVar7 = 1;
      *(int *)(iStack_c + 0x204) = 1;
      pcVar6 = "invalid reference to input semantic \'%s%d\'";
      iVar4 = piVar2[0x13];
LAB_007a4201:
      FUN_007899a1(iStack_c,iVar4,0x1196,pcVar6,acStack_30,param_1);
    }
LAB_007a4209:
    if (uStack_8 == 3) {
      if ((((param_1 != (int *)0x0) && (param_1 < 4)) && (piVar2[3] == 3)) &&
         ((*(uint *)(iStack_c + 0x30) & 0xffff) < 0x104)) {
        piVar1 = (int *)(iStack_c + 0x1f8);
        if (*piVar1 == -1) {
          iVar4 = FUN_00784ecf(&DAT_008813cc,0x29,0xffffffff,4);
          *piVar1 = iVar4;
        }
        iVar4 = *piVar1;
        if (iVar4 == -1) {
          return 0x8007000e;
        }
        piVar2[2] = 0;
        uStack_8 = 5;
        *piVar2 = iVar4;
        piVar2[3] = (int)param_1 - 1;
        goto LAB_007a42b7;
      }
      if (((param_1 < *(uint *)(iStack_c + 0x7c)) || (param_2 != 0)) ||
         (*(int *)(iStack_c + 0x204) != 0)) goto LAB_007a42b7;
      uVar7 = 1;
      *(int *)(iStack_c + 0x204) = 1;
      FUN_007899a1(iStack_c,piVar2[0x13],0x1196,
                   "\'texcoord\' reference exceeds valid range for this shader model (max: %i)",
                   *(uint *)(iStack_c + 0x7c));
    }
    if (uStack_8 != 0) goto LAB_007a42b7;
  }
  uVar7 = 1;
LAB_007a42b7:
  if (0xffff < param_1) {
    uVar7 = 1;
  }
  piVar2[0x14] = uStack_8 & 0xff | (int)param_1 << 8;
  return -(uint)(uVar7 != 0) & 0x80004005;
}

