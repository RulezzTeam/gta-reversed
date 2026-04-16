/*
 * Decompiled function
 * Entry address: 0x4c9360
 * Signature: undefined FUN_004c9360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _isdigit @ 0x822789 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: FUN_004c5a20 @ 0x4c5a20 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c86d0 @ 0x4c86d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_004c9360(char *param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  char cStack_18;
  char acStack_17 [23];
  
  pcVar1 = param_1 + 1;
  pcVar3 = param_1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  iVar4 = _isdigit((uint)(byte)param_1[(int)(pcVar3 + (-1 - (int)pcVar1))]);
  if (iVar4 != 0) {
    pcVar6 = pcVar3 + (-2 - (int)pcVar1);
    iVar4 = _isdigit((uint)(byte)param_1[(int)(pcVar3 + (-2 - (int)pcVar1))]);
    while (iVar4 != 0) {
      pcVar1 = pcVar6 + -1;
      pcVar6 = pcVar6 + -1;
      iVar4 = _isdigit((uint)(byte)param_1[(int)pcVar1]);
    }
    _strncpy(&cStack_18,param_1,(size_t)(pcVar6 + 1));
    acStack_17[(int)pcVar6] = '\0';
    piVar5 = (int *)FUN_004c5a20(&cStack_18,400,0x276);
    if ((piVar5 != (int *)0x0) && (cVar2 = (**(code **)(*piVar5 + 0x10))(), cVar2 == '\x06')) {
      FUN_004c86d0(param_2);
    }
  }
  return;
}

