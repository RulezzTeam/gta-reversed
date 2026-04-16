/*
 * Decompiled function
 * Entry address: 0x4c47e0
 * Signature: undefined FUN_004c47e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strstr @ 0x822650 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

char * FUN_004c47e0(char *param_1)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  char *_Source;
  char acStack_18 [24];
  
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3[(int)(acStack_18 + -(int)param_1)] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = _strstr(acStack_18,"_nt");
  if (pcVar3 == (char *)0x0) {
    pcVar3 = _strstr(acStack_18,"_dy");
    if (pcVar3 == (char *)0x0) {
      return (char *)0x0;
    }
    _Source = "_nt";
  }
  else {
    _Source = "_dy";
  }
  _strncpy(pcVar3,_Source,4);
  iVar4 = FUN_0053cf30(acStack_18);
  iVar5 = 0;
  do {
    piVar2 = (int *)(&DAT_00a9b0c8)[iVar5];
    if (((piVar2 != (int *)0x0) &&
        (param_1 = (char *)(**(code **)(*piVar2 + 0x14))(), param_1 != (char *)0x0)) &&
       (piVar2[1] == iVar4)) break;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 20000);
  if (iVar5 == 20000) {
    return (char *)0x0;
  }
  *(short *)(in_ECX + 2) = (short)iVar5;
  return param_1;
}

