/*
 * Decompiled function
 * Entry address: 0x76e748
 * Signature: undefined FUN_0076e748(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _isdigit @ 0x822789 | (global)
 * CALLEE: FUN_00825d50 @ 0x825d50 | (global)
 * CALLEE: _atof @ 0x823cee | (global)
 * TYPE: double | double
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

int FUN_0076e748(char *param_1,double *param_2)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  double dVar7;
  undefined4 uStackY_1c;
  
  if (param_1 < *(char **)(in_ECX + 4)) {
    uStackY_1c = 0x76e762;
    iVar1 = _isdigit((int)*param_1);
    pcVar4 = param_1;
    if (iVar1 == 0) goto LAB_0076e767;
    do {
      pcVar3 = pcVar4;
      pcVar4 = pcVar3 + 1;
      if (*(char **)(in_ECX + 4) <= pcVar4) break;
      uStackY_1c = 0x76e79c;
      iVar1 = _isdigit((int)*pcVar4);
    } while (iVar1 != 0);
    if (*(char **)(in_ECX + 4) <= pcVar4) {
      return 0;
    }
    if (*pcVar4 != '.') {
      return 0;
    }
    pcVar3 = pcVar3 + 2;
    if (pcVar3 < *(char **)(in_ECX + 4)) {
      do {
        uStackY_1c = 0x76e7c9;
        iVar1 = _isdigit((int)*pcVar3);
        if (iVar1 == 0) break;
        pcVar3 = pcVar3 + 1;
      } while (pcVar3 < *(char **)(in_ECX + 4));
    }
  }
  else {
LAB_0076e767:
    if ((*(char **)(in_ECX + 4) <= param_1 + 1) || (*param_1 != '.')) {
      return 0;
    }
    uStackY_1c = 0x76e785;
    iVar1 = _isdigit((int)param_1[1]);
    if (iVar1 == 0) {
      return 0;
    }
    for (pcVar3 = param_1 + 2; pcVar3 < *(char **)(in_ECX + 4); pcVar3 = pcVar3 + 1) {
      uStackY_1c = 0x76e7df;
      iVar1 = _isdigit((int)*pcVar3);
      if (iVar1 == 0) break;
    }
  }
  pcVar4 = pcVar3 + 1;
  if (pcVar4 < *(char **)(in_ECX + 4)) {
    uStackY_1c = 0x76e7fb;
    iVar1 = FUN_00825d50();
    if (iVar1 == 0x65) {
      uStackY_1c = 0x76e80a;
      iVar1 = _isdigit((int)*pcVar4);
      if (iVar1 != 0) {
        for (pcVar3 = pcVar3 + 2; pcVar3 < *(char **)(in_ECX + 4); pcVar3 = pcVar3 + 1) {
          uStackY_1c = 0x76e81c;
          iVar1 = _isdigit((int)*pcVar3);
          if (iVar1 == 0) break;
        }
        goto LAB_0076e86d;
      }
    }
  }
  if (pcVar3 + 2 < *(char **)(in_ECX + 4)) {
    uStackY_1c = 0x76e83a;
    iVar1 = FUN_00825d50();
    if ((iVar1 == 0x65) && (*pcVar4 == '-')) {
      uStackY_1c = 0x76e84f;
      iVar1 = _isdigit((int)pcVar3[2]);
      if (iVar1 != 0) {
        for (pcVar3 = pcVar3 + 3; pcVar3 < *(char **)(in_ECX + 4); pcVar3 = pcVar3 + 1) {
          uStackY_1c = 0x76e862;
          iVar1 = _isdigit((int)*pcVar3);
          if (iVar1 == 0) break;
        }
      }
    }
  }
LAB_0076e86d:
  if (param_2 != (double *)0x0) {
    uVar5 = (int)pcVar3 - (int)param_1;
    iVar1 = -(uVar5 + 4 & 0xfffffffc);
    pcVar4 = param_1;
    pcVar6 = &stack0xffffffec + iVar1;
    for (uVar2 = uVar5 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar2 = uVar5 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar6 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar6 = pcVar6 + 1;
    }
    (&stack0xffffffec)[uVar5 + iVar1] = 0;
    *(undefined1 **)(&stack0xffffffe8 + iVar1) = &stack0xffffffec + iVar1;
    *(undefined4 *)((int)&uStackY_1c + iVar1) = 0x76e8ab;
    dVar7 = _atof(*(char **)(&stack0xffffffe8 + iVar1));
    *param_2 = dVar7;
  }
  return (int)pcVar3 - (int)param_1;
}

