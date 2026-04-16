/*
 * Decompiled function
 * Entry address: 0x6029c0
 * Signature: undefined FUN_006029c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_006029c0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = (uint)DAT_00b6f081 * 0x238;
  uStack_c = *(undefined4 *)(&DAT_00b6f338 + iVar2);
  uStack_8 = *(undefined4 *)(&DAT_00b6f33c + iVar2);
  uStack_4 = *(undefined4 *)(&DAT_00b6f340 + iVar2);
  iVar2 = 0;
  piVar4 = (int *)(in_ECX + 8);
  do {
    iVar3 = *piVar4;
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x14) == 0) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x14) + 0x30;
      }
      cVar1 = FUN_0056a490(&uStack_c,iVar3,1,0,0,0,0,1,0);
      if (cVar1 == '\0') {
        piVar4[-1] = 0;
        if (*piVar4 != 0) {
          FUN_00571a00(piVar4);
        }
        *piVar4 = 0;
        if (*(char *)(in_ECX + 0x154) == iVar2) {
          *(undefined1 *)(in_ECX + 0x154) = 0xff;
        }
      }
    }
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 3;
  } while (iVar2 < 8);
  return;
}

