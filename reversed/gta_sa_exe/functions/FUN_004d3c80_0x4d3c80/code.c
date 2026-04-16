/*
 * Decompiled function
 * Entry address: 0x4d3c80
 * Signature: undefined FUN_004d3c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_004d3c80(int param_1,char *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  
  puVar3 = *(undefined4 **)(param_1 + 0x28);
  iVar5 = 0;
  cVar2 = *(char *)*puVar3;
  puVar4 = puVar3;
  while (cVar2 != '\0') {
    puVar1 = puVar4 + 1;
    puVar4 = puVar4 + 1;
    iVar5 = iVar5 + 1;
    cVar2 = *(char *)*puVar1;
  }
  pcVar6 = (char *)puVar3[iVar5];
  do {
    cVar2 = *param_2;
    param_2 = param_2 + 1;
    *pcVar6 = cVar2;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  return;
}

