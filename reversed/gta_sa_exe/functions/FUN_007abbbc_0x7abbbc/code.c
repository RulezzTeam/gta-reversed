/*
 * Decompiled function
 * Entry address: 0x7abbbc
 * Signature: undefined FUN_007abbbc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: _isalpha @ 0x8226d6 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: _isdigit @ 0x822789 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: char[32] | char[32
 */

uint FUN_007abbbc(int *param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  char *pcVar5;
  long lVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  char acStack_2c [32];
  int iStack_c;
  uint uStack_8;
  
  lVar6 = 0;
  uStack_8 = 0;
  if ((*(uint *)(in_ECX + 0x30) & 0xffff0000) == 0x46580000) {
    if (param_1[0x14] == -1) {
      piVar3 = (int *)(in_ECX + 0x10c);
      param_1[0x14] = *piVar3;
      *piVar3 = *piVar3 + 1;
    }
    return 0;
  }
  if (param_1[0x14] != -1) {
    return 0;
  }
  iStack_c = in_ECX;
  _strncpy(acStack_2c,*(char **)(param_1[0x13] + 0x18),0x20);
  pcVar5 = acStack_2c;
  if (acStack_2c[0] == '\0') {
LAB_007abc4b:
    if (*pcVar5 != '\0') {
      *pcVar5 = '\0';
      pcVar5 = pcVar5 + 1;
    }
  }
  else {
    do {
      iVar4 = _isalpha((int)*pcVar5);
      if (iVar4 == 0) break;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    if (*pcVar5 != '\0') {
      lVar6 = _atol(pcVar5);
      goto LAB_007abc4b;
    }
  }
  cVar2 = *pcVar5;
  if (cVar2 == '\0') {
LAB_007abc79:
    uVar7 = lVar6 + ((uint)param_1[0x15] >> 2);
  }
  else {
    do {
      iVar4 = _isdigit((int)cVar2);
      if (iVar4 == 0) break;
      pcVar5 = pcVar5 + 1;
      cVar2 = *pcVar5;
    } while (cVar2 != '\0');
    if (*pcVar5 == '\0') goto LAB_007abc79;
    uVar7 = 0xffffffff;
  }
  uVar1 = *(uint *)(*(int *)(*(int *)(iStack_c + 0x10) + *param_1 * 4) + 4);
  if (((uVar1 & 8) == 0) || ((uVar1 & 0x100) != 0)) {
    if ((uVar1 & 0x10) != 0) {
      iVar4 = __stricmp(acStack_2c,"color");
      bVar9 = iVar4 != 0;
      bVar8 = bVar9 || uVar7 != 0;
      uStack_8 = (uint)!bVar9;
      if ((bVar9 || uVar7 != 0) && (param_1[3] == 0)) {
        pcVar5 = "invalid reference to output semantic \'%s%d\'";
        goto LAB_007abd33;
      }
      goto LAB_007abd46;
    }
  }
  else {
    iVar4 = __stricmp(acStack_2c,"position");
    if (iVar4 == 0) {
      uStack_8 = 2;
LAB_007abcb3:
      bVar8 = uVar7 != 0;
    }
    else {
      iVar4 = __stricmp(acStack_2c,"psize");
      if (iVar4 == 0) {
        uStack_8 = 3;
        goto LAB_007abcb3;
      }
      uStack_8 = 0;
      bVar8 = true;
    }
    if ((bVar8) && (param_1[3] == 0)) {
      pcVar5 = "invalid reference to input semantic \'%s%d\'";
LAB_007abd33:
      FUN_007899a1(iStack_c,param_1[0x13],0x1196,pcVar5,acStack_2c,uVar7);
    }
LAB_007abd46:
    if (uStack_8 != 0) goto LAB_007abd53;
  }
  bVar8 = true;
LAB_007abd53:
  if (0xffff < uVar7) {
    bVar8 = true;
  }
  param_1[0x14] = (uVar7 | 0xffffff00) << 8 | uStack_8 & 0xff;
  return -(uint)bVar8 & 0x80004005;
}

