/*
 * Decompiled function
 * Entry address: 0x470750
 * Signature: undefined thunk_FUN_0156f450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0156f450(void)

{
  char *pcVar1;
  int iVar2;
  ushort uVar3;
  int in_ECX;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_14 [20];
  
  iVar4 = *(int *)((int)&DAT_00a49960 + *(int *)((int)&DAT_00a49960 + ram0x00a49963 + 3) + 3);
  pcVar5 = &DAT_00a49970 + iVar4;
  *(undefined4 *)(in_ECX + 0xa40) = *(undefined4 *)(&DAT_00a49968 + iVar4);
  uVar3 = 0;
  if (*(short *)(in_ECX + 0xa44) != 0) {
    do {
      pcVar1 = acStack_14;
      iVar4 = 0x14;
      do {
        pcVar6 = pcVar5;
        *pcVar1 = *pcVar6;
        pcVar1 = pcVar1 + 1;
        iVar4 = iVar4 + -1;
        pcVar5 = pcVar6 + 1;
      } while (iVar4 != 0);
      iVar4 = 0;
      if (*(short *)(in_ECX + 0xa44) != 0) {
        pcVar5 = (char *)(in_ECX + 8);
        do {
          iVar2 = __stricmp(pcVar5,acStack_14);
          if (iVar2 == 0) goto LAB_0156f4d6;
          iVar4 = iVar4 + 1;
          pcVar5 = pcVar5 + 0x20;
        } while (iVar4 < (int)(uint)*(ushort *)(in_ECX + 0xa44));
      }
      iVar4 = -1;
LAB_0156f4d6:
      iVar4 = iVar4 * 0x20 + in_ECX;
      *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(pcVar6 + 5);
      pcVar5 = pcVar6 + 9;
      *(ushort *)(iVar4 + 6) = uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(in_ECX + 0xa44));
  }
  return;
}

