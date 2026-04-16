/*
 * Decompiled function
 * Entry address: 0x82101d
 * Signature: undefined ___HrLoadAllImportsForDll@4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00820dbd @ 0x820dbd | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: ImgDelayDescr * | ImgDelayDescr
 */

/* Library Function - Single Match
    ___HrLoadAllImportsForDll@4
   
   Library: Visual Studio 2003 Release */

undefined4 ___HrLoadAllImportsForDll_4(char *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  ImgDelayDescr *pIVar6;
  int *piVar7;
  char *pcVar8;
  bool bVar9;
  undefined4 uStack_8;
  
  uStack_8 = 0x8007007e;
  for (pIVar6 = &ImgDelayDescr_008a1ee4; iVar2 = pIVar6->szName, iVar2 != 0; pIVar6 = pIVar6 + 1) {
    pcVar4 = (char *)(iVar2 + 0x400000);
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar5 = (int)pcVar4 - (iVar2 + 0x400001);
    pcVar4 = param_1;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (iVar5 == (int)pcVar4 - (int)(param_1 + 1)) {
      bVar9 = true;
      pcVar4 = param_1;
      pcVar8 = (char *)(iVar2 + 0x400000);
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar9 = *pcVar4 == *pcVar8;
        pcVar4 = pcVar4 + 1;
        pcVar8 = pcVar8 + 1;
      } while (bVar9);
      if (bVar9) break;
    }
  }
  if (pIVar6->szName != 0) {
    piVar7 = (int *)(pIVar6->pIAT + 0x400000);
    iVar5 = 0;
    iVar2 = *piVar7;
    piVar3 = piVar7;
    while (iVar2 != 0) {
      piVar3 = piVar3 + 1;
      iVar5 = iVar5 + 1;
      iVar2 = *piVar3;
    }
    piVar3 = piVar7 + iVar5;
    for (; piVar7 < piVar3; piVar7 = piVar7 + 1) {
      FUN_00820dbd(pIVar6,piVar7);
    }
    uStack_8 = 0;
  }
  return uStack_8;
}

