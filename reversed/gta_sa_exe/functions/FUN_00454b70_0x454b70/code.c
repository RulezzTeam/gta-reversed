/*
 * Decompiled function
 * Entry address: 0x454b70
 * Signature: undefined FUN_00454b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_00454b70(char *param_1)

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
  if ((2 < iVar3) && (param_1[iVar3 + -2] == '_')) {
    iVar4 = FUN_0053fb70(0);
    switch(*(undefined2 *)(iVar4 + 0x10a)) {
    case 0:
    case 1:
      param_1[iVar3 + -1] = 'L';
      return;
    case 2:
      param_1[iVar3 + -1] = 'T';
      return;
    case 3:
      param_1[iVar3 + -1] = 'C';
    }
  }
  return;
}

