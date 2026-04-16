/*
 * Decompiled function
 * Entry address: 0x4e68e6
 * Signature: undefined FUN_004e68e6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e4170 @ 0x4e4170 | (global)
 * CALLEE: FUN_004c7300 @ 0x4c7300 | (global)
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004e68e6(void)

{
  short sVar1;
  int iVar2;
  char cVar3;
  undefined4 in_EAX;
  int iVar4;
  char cVar5;
  short sVar6;
  int unaff_EBX;
  int unaff_ESI;
  undefined4 *puVar7;
  
  *(undefined4 *)(unaff_ESI + 0xac) = 0xc2c80000;
  *(undefined2 *)(unaff_ESI + 0xb0) = 0xffff;
  sVar6 = (short)unaff_EBX;
  *(short *)(unaff_ESI + 0x96) = sVar6;
  puVar7 = (undefined4 *)(unaff_ESI + 0xb4);
  for (iVar4 = 0x13; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = in_EAX;
    puVar7 = puVar7 + 1;
  }
  cVar5 = (char)unaff_EBX;
  *(char *)(unaff_ESI + 0x98) = cVar5;
  *(char *)(unaff_ESI + 0x99) = cVar5;
  *(char *)(unaff_ESI + 0x9a) = cVar5;
  *(char *)(unaff_ESI + 0x9b) = cVar5;
  *(char *)(unaff_ESI + 0x9c) = cVar5;
  iVar4 = (int)*(short *)(*(int *)(unaff_ESI + 4) + 0x22);
  if (unaff_EBX <= iVar4) {
    iVar2 = (&DAT_00a9b0c8)[iVar4];
    sVar1 = *(short *)(iVar2 + 0x3c);
    *(short *)(unaff_ESI + 0x92) = sVar1;
    if ((sVar6 <= sVar1) && (sVar1 < 6)) {
      if (sVar1 == 5) {
        cVar3 = FUN_004e4170(*(undefined4 *)(iVar2 + 4));
        if (cVar3 == cVar5) {
          return;
        }
      }
      else {
        sVar1 = *(short *)(iVar2 + 0x42);
        *(short *)(unaff_ESI + 0x94) = sVar1;
        if (sVar1 < sVar6) {
          return;
        }
        FUN_004c7300();
      }
      sVar1 = *(short *)((&DAT_00a9b0c8)[iVar4] + 0x3c);
      if ((sVar6 <= sVar1) && (sVar1 < 6)) {
        if (sVar1 != 5) {
          iVar4 = *(int *)((&DAT_00a9b0c8)[iVar4] + 0x28);
          if ((iVar4 != 5) && (iVar4 != 0x16)) {
            *(short *)(unaff_ESI + 0x96) = sVar6;
            *(undefined1 *)(unaff_ESI + 0x90) = 1;
            return;
          }
          *(undefined2 *)(unaff_ESI + 0x96) = 1;
        }
        *(undefined1 *)(unaff_ESI + 0x90) = 1;
      }
    }
  }
  return;
}

