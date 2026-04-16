/*
 * Decompiled function
 * Entry address: 0x69e040
 * Signature: undefined FUN_0069e040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 */

void FUN_0069e040(char *param_1,char *param_2)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar10;
  char *pcVar11;
  char acStack_190 [400];
  
  if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
    iVar4 = 0;
    uVar8 = 0;
    cVar1 = *param_1;
    pcVar3 = param_1;
    while (cVar1 != '\0') {
      iVar4 = iVar4 + 1;
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    }
    cVar1 = *param_2;
    pcVar3 = param_2;
    while (cVar1 != '\0') {
      pcVar11 = pcVar3 + 1;
      uVar8 = uVar8 + 1;
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar11;
    }
    uVar6 = iVar4 + uVar8;
    uVar10 = 0;
    uVar2 = 0;
    uVar9 = (ushort)uVar6;
    if (uVar9 != 0) {
      do {
        uVar5 = uVar10 & 0xffff;
        if (((param_1[uVar5] == '~') && (param_1[uVar5 + 1] == 'a')) && (param_1[uVar5 + 2] == '~'))
        {
          uVar10 = uVar10 + 3;
          if ((short)uVar8 != 0) {
            uVar5 = uVar8 & 0xffff;
            pcVar3 = param_2;
            do {
              cVar1 = *pcVar3;
              uVar7 = (uint)uVar2;
              uVar2 = uVar2 + 1;
              pcVar3 = pcVar3 + 1;
              uVar5 = uVar5 - 1;
              acStack_190[uVar7] = cVar1;
            } while (uVar5 != 0);
          }
        }
        else {
          uVar7 = (uint)uVar2;
          uVar2 = uVar2 + 1;
          acStack_190[uVar7] = param_1[uVar5];
          uVar10 = uVar10 + 1;
        }
      } while (uVar2 < uVar9);
    }
    uVar8 = 0;
    acStack_190[uVar2] = '\0';
    if (uVar9 != 0) {
      uVar8 = uVar6 & 0xffff;
      pcVar3 = acStack_190;
      pcVar11 = param_1;
      for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar11 = pcVar11 + 1;
      }
      if (399 < uVar9) {
        return;
      }
    }
    pcVar3 = param_1 + uVar8;
    for (uVar6 = (400 - uVar8 & 0xffff) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3 = pcVar3 + 4;
    }
    for (uVar8 = 400 - uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar3 = '\0';
      pcVar3 = pcVar3 + 1;
    }
  }
  return;
}

