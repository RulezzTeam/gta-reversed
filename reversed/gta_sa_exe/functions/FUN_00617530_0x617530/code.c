/*
 * Decompiled function
 * Entry address: 0x617530
 * Signature: undefined FUN_00617530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined4[10] | undefined4[10
 * TYPE: char | char
 * TYPE: short * | short
 */

void FUN_00617530(char param_1,char param_2,char param_3)

{
  short *psVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_28 [10];
  
  if (DAT_008d2bd0 == '\0') {
    iVar2 = 0;
    psVar1 = &DAT_008d26d0;
    do {
      if (*(int *)(in_ECX + 8) == (int)*psVar1) goto LAB_00617565;
      psVar1 = psVar1 + 0x14;
      iVar2 = iVar2 + 1;
    } while ((int)psVar1 < 0x8d2bd0);
    iVar2 = -1;
LAB_00617565:
    puVar4 = (undefined4 *)(&DAT_008d26d0 + iVar2 * 0x14);
    puVar5 = auStack_28;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    if (param_1 != '\0') {
      *(undefined4 *)(in_ECX + 0x88) = auStack_28[1];
      *(undefined4 *)(in_ECX + 0x7c) = auStack_28[1];
    }
    if (param_2 != '\0') {
      *(undefined4 *)(in_ECX + 0x8c) = auStack_28[2];
      *(undefined4 *)(in_ECX + 0x80) = auStack_28[2];
    }
    if (param_3 != '\0') {
      *(undefined4 *)(in_ECX + 0x90) = auStack_28[3];
      *(undefined4 *)(in_ECX + 0x84) = auStack_28[3];
    }
  }
  return;
}

