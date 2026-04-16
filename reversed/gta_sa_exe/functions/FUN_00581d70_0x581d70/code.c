/*
 * Decompiled function
 * Entry address: 0x581d70
 * Signature: undefined FUN_00581d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int * | int
 * TYPE: byte | byte
 */

void FUN_00581d70(byte param_1,byte param_2,byte param_3,char *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  iVar3 = (uint)param_3 + (uint)param_2 * 0xc;
  piVar1 = &DAT_00ba82d8 + param_1;
  if (param_4 == (char *)0x0) {
    *(undefined1 *)(*piVar1 + 0x41 + iVar3 * 10) = 0;
  }
  else {
    pcVar4 = (char *)(*piVar1 + 0x41 + iVar3 * 10);
    do {
      cVar2 = *param_4;
      param_4 = param_4 + 1;
      *pcVar4 = cVar2;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
  }
  *(undefined4 *)(*piVar1 + 0x224 + iVar3 * 4) = param_5;
  *(undefined4 *)(*piVar1 + 0x2e4 + iVar3 * 4) = param_6;
  cVar2 = '\0';
  *(undefined1 *)(*piVar1 + 0x3f6) = 0;
  iVar3 = 0;
  iVar5 = 0xc;
  do {
    cVar2 = cVar2 + '\x01';
    if (*(char *)(iVar3 + 0x41 + *piVar1) != '\0') {
      pcVar4 = (char *)(*piVar1 + 0x3f6);
      *pcVar4 = *pcVar4 + cVar2;
      cVar2 = '\0';
    }
    iVar3 = iVar3 + 10;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}

