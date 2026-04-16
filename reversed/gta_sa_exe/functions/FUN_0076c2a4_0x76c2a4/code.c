/*
 * Decompiled function
 * Entry address: 0x76c2a4
 * Signature: undefined FUN_0076c2a4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076f59e @ 0x76f59e | (global)
 * CALLEE: FUN_0076e6ef @ 0x76e6ef | (global)
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: int | int
 */

int FUN_0076c2a4(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  char *pcStack_4;
  
  piVar1 = (int *)(in_ECX + 0x60);
  iVar2 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),piVar1);
  if (iVar2 < 0) goto LAB_0076c3b6;
  iVar2 = *piVar1;
  if (iVar2 == 1) {
    iVar3 = 2;
    bVar6 = true;
    pcVar4 = (char *)(in_ECX + 0x68);
    pcVar5 = "(";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (!bVar6) goto LAB_0076c3a0;
    iVar2 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),piVar1);
    if (iVar2 < 0) goto LAB_0076c3b6;
    if (*piVar1 == 9) {
      pcStack_4 = *(char **)(in_ECX + 0x68);
      iVar2 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),piVar1);
      if (iVar2 < 0) goto LAB_0076c3b6;
    }
    else {
      pcStack_4 = (char *)0x0;
    }
    iVar2 = *piVar1;
    if (iVar2 != 1) goto LAB_0076c3a0;
    iVar3 = 2;
    bVar6 = true;
    pcVar4 = (char *)(in_ECX + 0x68);
    pcVar5 = ")";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (!bVar6) goto LAB_0076c3a0;
    iVar2 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),piVar1);
    if (iVar2 < 0) goto LAB_0076c3b6;
    iVar2 = *piVar1;
    if ((iVar2 != 0xc) && (iVar2 != 0xd)) goto LAB_0076c3a0;
    if (pcStack_4 == (char *)0x0) {
      *(undefined4 *)(in_ECX + 0x24) = 0;
    }
    else {
      iVar3 = 10;
      bVar6 = true;
      pcVar4 = pcStack_4;
      pcVar5 = "row_major";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        *(undefined4 *)(in_ECX + 0x24) = 0x400;
      }
      else {
        iVar3 = 0xd;
        bVar6 = true;
        pcVar4 = "column_major";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar6 = *pcStack_4 == *pcVar4;
          pcStack_4 = pcStack_4 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar6);
        if (!bVar6) goto LAB_0076c3a0;
        *(undefined4 *)(in_ECX + 0x24) = 0x800;
      }
    }
  }
  else {
LAB_0076c3a0:
    if ((iVar2 != 0xc) && (iVar2 != 0xd)) {
      FUN_0076e6ef();
    }
  }
  iVar2 = 0;
LAB_0076c3b6:
  *(undefined4 *)(in_ECX + 0x28) = 1;
  return iVar2;
}

