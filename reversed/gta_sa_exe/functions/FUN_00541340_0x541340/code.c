/*
 * Decompiled function
 * Entry address: 0x541340
 * Signature: char * FUN_00541340(char * param_1, int param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

char * __cdecl FUN_00541340(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(param_1 + 1);
  iVar4 = 0;
  do {
    if ((((&DAT_00b7322a)[iVar4] != 0) && ((&DAT_00b72fba)[iVar4] == 0)) && (iVar3 < param_2 + -1))
    {
      param_1[iVar3] = (char)iVar4 + 'A';
      iVar3 = iVar3 + 1;
      param_1[iVar3] = '\0';
    }
    if ((((&DAT_00b7326a)[iVar4] != 0) && ((&DAT_00b72ffa)[iVar4] == 0)) && (iVar3 < param_2 + -1))
    {
      param_1[iVar3] = (char)iVar4 + 'a';
      iVar3 = iVar3 + 1;
      param_1[iVar3] = '\0';
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x1a);
  iVar4 = 0;
  do {
    if ((((&DAT_00b73208)[iVar4] != 0) && ((&DAT_00b72f98)[iVar4] == 0)) && (iVar3 < param_2 + -1))
    {
      param_1[iVar3] = (char)iVar4 + '0';
      iVar3 = iVar3 + 1;
      param_1[iVar3] = '\0';
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 10);
  if (((DAT_00b731e8 != 0) && (DAT_00b72f78 == 0)) && (iVar3 < param_2 + -1)) {
    param_1[iVar3] = ' ';
    iVar3 = iVar3 + 1;
    param_1[iVar3] = '\0';
  }
  if ((((DAT_00b733ac != 0) && (DAT_00b7313c == 0)) || ((DAT_00b733e4 != 0 && (DAT_00b73174 == 0))))
     && (0 < iVar3)) {
    param_1[iVar3 + -1] = '\0';
  }
  if ((((DAT_00b733ea == 0) || (DAT_00b7317a != 0)) && ((DAT_00b733b6 == 0 || (DAT_00b73146 != 0))))
     && ((DAT_00b733b8 == 0 || (DAT_00b73148 != 0)))) {
    return param_1;
  }
  return (char *)0x0;
}

