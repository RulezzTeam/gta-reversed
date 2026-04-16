/*
 * Decompiled function
 * Entry address: 0x438480
 * Signature: undefined FUN_00438480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf00 @ 0x53cf00 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_00588be0 @ 0x588be0 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: ? @ (unique, 0x100000f0, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_00438480(undefined1 param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char acStack_20 [32];
  
  if (DAT_00b5f851 == '\0') {
    iVar5 = 0x1c;
    do {
      iVar2 = iVar5 + -1;
      (&DAT_00969111)[iVar5] = (&DAT_00969110)[iVar5];
      iVar5 = iVar2;
    } while (-1 < iVar2);
    DAT_00969110 = param_1;
    DAT_0096912d = 0;
    pcVar6 = &DAT_00969110;
    do {
      pcVar3 = pcVar6;
      pcVar6 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    pcVar3 = pcVar3 + -0x969110;
    if ((char *)0x5 < pcVar3) {
      iVar5 = 0;
      do {
        cVar1 = (&DAT_00969110)[iVar5];
        acStack_20[iVar5] = cVar1;
        iVar5 = iVar5 + 1;
      } while (cVar1 != '\0');
      if (5 < (int)pcVar3) {
        do {
          iVar5 = FUN_0053cf00(acStack_20);
          iVar2 = 0;
          do {
            if ((&DAT_008a5cc8)[iVar2] == iVar5) {
              if (*(char *)((int)&DAT_00969130 + iVar2) == '\0') {
                pcVar6 = "CHEAT1";
              }
              else {
                pcVar6 = "CHEAT8";
              }
              uVar4 = FUN_006a0050(pcVar6,1,0,0);
              FUN_00588be0(uVar4);
              FUN_0055c180(0x89,0x3f800000);
              DAT_0096918c = 1;
              if ((code *)(&PTR_LAB_008a5b58)[iVar2] == (code *)0x0) {
                *(bool *)((int)&DAT_00969130 + iVar2) =
                     *(char *)((int)&DAT_00969130 + iVar2) == '\0';
                DAT_00969110 = 0;
                return;
              }
              (*(code *)(&PTR_LAB_008a5b58)[iVar2])();
              DAT_00969110 = 0;
              return;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < 0x5c);
          (&stack0xffffffdf)[(int)pcVar3] = 0;
          pcVar3 = pcVar3 + -1;
          if ((int)pcVar3 < 6) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}

