/*
 * Decompiled function
 * Entry address: 0x76f4bb
 * Signature: undefined FUN_0076f4bb(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * CALLEE: FUN_0076e3b3 @ 0x76e3b3 | (global)
 * CALLEE: FUN_0076f1e3 @ 0x76f1e3 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

int FUN_0076f4bb(char *param_1,undefined4 *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  char cVar6;
  int in_ECX;
  char *pcVar7;
  undefined4 uVar8;
  char *pcVar9;
  
  pcVar3 = *(char **)(in_ECX + 4);
  if (pcVar3 <= param_1) {
    return 0;
  }
  if (*param_1 == '\"') {
    cVar6 = '\"';
  }
  else {
    if (*param_1 != '<') {
      return 0;
    }
    if ((*(byte *)(in_ECX + 0x28) & 8) == 0) {
      return 0;
    }
    cVar6 = '>';
  }
  pcVar1 = param_1 + 1;
  for (pcVar7 = pcVar1; ((pcVar7 < pcVar3 && (cVar2 = *pcVar7, cVar6 != cVar2)) && (cVar2 != '\n'));
      pcVar7 = pcVar7 + 1) {
    if ((cVar2 == '\\') && ((*(byte *)(in_ECX + 0x28) & 4) == 0)) {
      pcVar7 = pcVar7 + 1;
    }
  }
  if (pcVar7 < pcVar3) {
    if (*pcVar7 != '\n') goto LAB_0076f544;
    pcVar9 = "string continues past end of line";
    uVar8 = 0x3ed;
  }
  else {
    pcVar9 = "string continues past end of file";
    uVar8 = 0x3ee;
    pcVar7 = pcVar3;
  }
  FUN_0076eb84(*(undefined4 *)(in_ECX + 0x30),in_ECX + 8,uVar8,pcVar9);
LAB_0076f544:
  puVar4 = (undefined1 *)FUN_0076e3b3((int)pcVar7 - (int)param_1);
  if (puVar4 == (undefined1 *)0x0) {
    return 0;
  }
  *param_2 = puVar4;
  for (; pcVar1 < pcVar7; pcVar1 = pcVar1 + iVar5) {
    iVar5 = FUN_0076f1e3(pcVar1,&param_2);
    *puVar4 = param_2._0_1_;
    puVar4 = puVar4 + 1;
  }
  *puVar4 = 0;
  return ((int)pcVar7 - (int)param_1) + 1;
}

