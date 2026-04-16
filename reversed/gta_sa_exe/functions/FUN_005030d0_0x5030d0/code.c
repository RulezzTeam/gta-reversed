/*
 * Decompiled function
 * Entry address: 0x5030d0
 * Signature: undefined FUN_005030d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_00502f80 @ 0x502f80 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_005030d0(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int in_ECX;
  undefined4 uVar4;
  
  piVar2 = *(int **)(in_ECX + 4);
  if (*(char *)(in_ECX + 0x7c) != '\0') {
    uVar4 = 0;
    cVar3 = FUN_004d88c0(0x3b,0);
    if (cVar3 != '\0') {
      cVar3 = FUN_004d88c0(0x27,2);
      if (cVar3 != '\0') {
        if ((*(char *)((short)piVar2[1] + 0x30c + (int)piVar2) != '\0') && (*piVar2 != 0)) {
          uVar4 = 1;
        }
        piVar1 = piVar2 + (short)piVar2[1] * 3 + 3;
        FUN_00502f80(uVar4,0,0,0,DAT_008cc27c,DAT_008cc278,*piVar1,piVar1[1],piVar1[2],DAT_008cc280)
        ;
        piVar2 = piVar2 + ((short)piVar2[1] + 1) * 3;
        FUN_00502f80(uVar4,1,2,3,DAT_008cc288,DAT_008cc284,*piVar2,piVar2[1],piVar2[2],DAT_008cc28c)
        ;
        FUN_00502f80(*(undefined1 *)(in_ECX + 0x7d),2,2,3,DAT_008cc294,DAT_008cc290,
                     *(undefined4 *)(in_ECX + 0x80),*(undefined4 *)(in_ECX + 0x84),
                     *(undefined4 *)(in_ECX + 0x88),DAT_008cc298);
        FUN_00502f80(*(undefined1 *)(in_ECX + 0x7d),3,2,3,DAT_008cc294 * 0.5,DAT_008cc290 - 6.0,
                     *(undefined4 *)(in_ECX + 0x80),*(undefined4 *)(in_ECX + 0x84),
                     *(undefined4 *)(in_ECX + 0x88),DAT_008cc298);
      }
    }
  }
  return;
}

