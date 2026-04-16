/*
 * Decompiled function
 * Entry address: 0x5d0e90
 * Signature: undefined FUN_005d0e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: char[257] | char[257
 */

void FUN_005d0e90(int param_1)

{
  char cVar1;
  undefined2 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined2 *puVar5;
  char acStack_104 [257];
  char cStack_3;
  
  acStack_104[0] = '\0';
  FUN_00821bb5(acStack_104,&DAT_0086bae0,&DAT_00c16f18,param_1 + 1);
  pcVar3 = acStack_104;
  do {
    cStack_3 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cStack_3 != '\0');
  if (0x100 < (uint)((int)pcVar3 - (int)(acStack_104 + 1))) {
  }
  puVar2 = (undefined2 *)&stack0xfffffefb;
  do {
    puVar5 = puVar2;
    puVar2 = (undefined2 *)((int)puVar5 + 1);
  } while (*(char *)((int)puVar5 + 1) != '\0');
  *(undefined2 *)((int)puVar5 + 1) = 0x622e;
  *(undefined1 *)((int)puVar5 + 3) = 0;
  iVar4 = 0;
  do {
    cVar1 = acStack_104[iVar4];
    (&DAT_00c16db8)[iVar4] = cVar1;
    iVar4 = iVar4 + 1;
  } while (cVar1 != '\0');
  cVar1 = DAT_00c16db8;
  for (pcVar3 = &DAT_00c16db8; (cVar1 != '\0' && (*pcVar3 != '\n')); pcVar3 = pcVar3 + 1) {
    if (*pcVar3 == '?') {
      *pcVar3 = ' ';
    }
    cVar1 = pcVar3[1];
  }
  return;
}

