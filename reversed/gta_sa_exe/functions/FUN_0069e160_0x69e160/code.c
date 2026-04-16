/*
 * Decompiled function
 * Entry address: 0x69e160
 * Signature: undefined FUN_0069e160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069dbd0 @ 0x69dbd0 | (global)
 * CALLEE: FUN_005303d0 @ 0x5303d0 | (global)
 * TYPE: uint | uint
 * TYPE: char[400] | char[400
 * TYPE: ushort | ushort
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 */

void FUN_0069e160(char *param_1)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uStack_32c;
  ushort uStack_328;
  char acStack_320 [400];
  char acStack_190 [400];
  
  uVar9 = 0;
  if (param_1 != (char *)0x0) {
    cVar2 = *param_1;
    uStack_328 = 0;
    pcVar3 = param_1;
    while (cVar2 != '\0') {
      pcVar5 = pcVar3 + 1;
      uStack_328 = uStack_328 + 1;
      pcVar3 = pcVar3 + 1;
      cVar2 = *pcVar5;
    }
    pcVar3 = acStack_190;
    for (iVar7 = 100; iVar7 != 0; iVar7 = iVar7 + -1) {
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3 = pcVar3 + 4;
    }
    uStack_32c = 0;
    if (uStack_328 != 0) {
      do {
        uVar4 = uVar9 & 0xffff;
        if (((param_1[uVar4] == '~') && (param_1[uVar4 + 1] == 'k')) && (param_1[uVar4 + 2] == '~'))
        {
          uVar9 = uVar9 + 4;
          bVar1 = false;
          uVar4 = 0;
          do {
            if (bVar1) break;
            pcVar3 = &DAT_00b703bc + (uVar4 & 0xffff) * 0x28;
            pcVar5 = pcVar3;
            uVar10 = 0;
            if (*pcVar3 != '\0') {
              do {
                uVar8 = uVar10;
                uVar10 = uVar8 + 1;
                pcVar5 = pcVar5 + 1;
              } while (*pcVar5 != '\0');
              if ((short)uVar10 != 0) {
                cVar2 = FUN_0069dbd0(param_1 + (uVar9 & 0xffff),pcVar3,uVar10);
                if ((cVar2 != '\0') && (param_1[(uVar10 & 0xffff) + (uVar9 & 0xffff)] == '~')) {
                  bVar1 = true;
                  FUN_005303d0(uVar4,acStack_190,400);
                  uVar6 = 0;
                  uVar9 = uVar8 + 2 + uVar9;
                  pcVar3 = acStack_190;
                  if (acStack_190[0] != '\0') {
                    do {
                      pcVar5 = pcVar3 + 1;
                      uVar6 = uVar6 + 1;
                      pcVar3 = pcVar3 + 1;
                    } while (*pcVar5 != '\0');
                    if (uVar6 != 0) {
                      pcVar3 = acStack_190;
                      uVar10 = (uint)uVar6;
                      do {
                        uVar8 = uStack_32c & 0xffff;
                        cVar2 = *pcVar3;
                        uStack_32c = uStack_32c + 1;
                        *pcVar3 = '\0';
                        pcVar3 = pcVar3 + 1;
                        uVar10 = uVar10 - 1;
                        acStack_320[uVar8] = cVar2;
                      } while (uVar10 != 0);
                    }
                  }
                }
              }
            }
            uVar4 = uVar4 + 1;
          } while ((ushort)uVar4 < 0x3b);
        }
        else {
          uVar10 = uStack_32c & 0xffff;
          uStack_32c = uStack_32c + 1;
          acStack_320[uVar10] = param_1[uVar4];
          uVar9 = uVar9 + 1;
        }
      } while ((ushort)uVar9 < uStack_328);
    }
    acStack_320[uStack_32c & 0xffff] = '\0';
    uVar6 = 0;
    pcVar3 = acStack_320;
    while (acStack_320[0] != '\0') {
      pcVar5 = pcVar3 + 1;
      uVar6 = uVar6 + 1;
      pcVar3 = pcVar3 + 1;
      acStack_320[0] = *pcVar5;
    }
    uVar9 = 0;
    if (uVar6 != 0) {
      uVar9 = (uint)uVar6;
      pcVar3 = acStack_320;
      pcVar5 = param_1;
      for (uVar4 = (uint)(uVar6 >> 2); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar5 = pcVar5 + 4;
      }
      for (uVar4 = uVar9 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar5 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
      }
      if (399 < uVar6) {
        return;
      }
    }
    pcVar3 = param_1 + uVar9;
    for (uVar4 = (400 - uVar9 & 0xffff) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3 = pcVar3 + 4;
    }
    for (uVar9 = 400 - uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar3 = '\0';
      pcVar3 = pcVar3 + 1;
    }
  }
  return;
}

