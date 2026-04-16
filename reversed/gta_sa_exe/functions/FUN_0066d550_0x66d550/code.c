/*
 * Decompiled function
 * Entry address: 0x66d550
 * Signature: undefined FUN_0066d550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: char * | char
 */

void FUN_0066d550(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  int *in_ECX;
  int *piVar8;
  int iVar9;
  int *piStack_44;
  int iStack_40;
  int *piStack_3c;
  int iStack_38;
  int *piStack_30;
  int iStack_2c;
  char acStack_28 [24];
  char acStack_10 [16];
  
  iVar9 = *in_ECX + -1;
  iStack_38 = 0;
  if (0 < iVar9) {
    piStack_30 = in_ECX + iVar9 * 10 + 1;
    piStack_3c = in_ECX + 1;
    piStack_44 = in_ECX + iVar9 * 3 + 0x51;
    iStack_2c = (iVar9 * 0x28 - (int)acStack_28) + 4 + (int)in_ECX;
    piVar8 = in_ECX + 0x51;
    iStack_40 = -4 - (int)in_ECX;
    do {
      iVar2 = *piVar8;
      iVar3 = piVar8[1];
      iVar4 = piVar8[2];
      *piVar8 = *piStack_44;
      piVar8[1] = piStack_44[1];
      piVar8[2] = piStack_44[2];
      *piStack_44 = iVar2;
      piStack_44[1] = iVar3;
      piStack_44[2] = iVar4;
      piVar5 = piStack_3c;
      do {
        iVar2 = *piVar5;
        (acStack_28 + iStack_40)[(int)piVar5] = (char)iVar2;
        piVar5 = (int *)((int)piVar5 + 1);
      } while ((char)iVar2 != '\0');
      piVar5 = piStack_3c + 6;
      do {
        iVar2 = *piVar5;
        (acStack_28 + iStack_40)[(int)piVar5] = (char)iVar2;
        piVar5 = (int *)((int)piVar5 + 1);
      } while ((char)iVar2 != '\0');
      piVar5 = piStack_30;
      do {
        iVar2 = *piVar5;
        *(char *)((int)piVar5 + ((int)piStack_3c - (int)piStack_30)) = (char)iVar2;
        piVar5 = (int *)((int)piVar5 + 1);
      } while ((char)iVar2 != '\0');
      piVar5 = piStack_30 + 6;
      piVar6 = piVar5;
      do {
        iVar2 = *piVar6;
        *(char *)((int)piVar6 + ((int)(piStack_3c + 6) - (int)piVar5)) = (char)iVar2;
        piVar6 = (int *)((int)piVar6 + 1);
      } while ((char)iVar2 != '\0');
      pcVar7 = acStack_28;
      do {
        cVar1 = *pcVar7;
        pcVar7[iStack_2c] = cVar1;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      pcVar7 = acStack_10;
      do {
        cVar1 = *pcVar7;
        pcVar7[(int)piVar5 - (int)acStack_10] = cVar1;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      iStack_40 = iStack_40 + -0x28;
      piStack_3c = piStack_3c + 10;
      iStack_38 = iStack_38 + 1;
      piVar8 = piVar8 + 3;
      iVar9 = iVar9 + -1;
      piStack_44 = piStack_44 + -3;
      piStack_30 = piStack_30 + -10;
      iStack_2c = iStack_2c + -0x28;
    } while (iStack_38 < iVar9);
  }
  return;
}

