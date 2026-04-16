/*
 * Decompiled function
 * Entry address: 0x539720
 * Signature: undefined FUN_00539720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int * | int
 * TYPE: byte | byte
 */

void FUN_00539720(void)

{
  int iVar1;
  byte bVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)(in_ECX + 0x10);
  iVar3 = 0x3c;
  do {
    bVar2 = *(byte *)(piVar4 + -4);
    if (((bVar2 & 2) != 0) && (*(byte *)(piVar4 + -4) = bVar2 & 0xfd, (bVar2 & 1) != 0)) {
      piVar4[2] = 0;
      *(byte *)(piVar4 + -4) = bVar2 & 0xf4 | 0x10;
      if (piVar4[5] != 0) {
        FUN_004aa3f0();
        piVar4[5] = 0;
      }
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        bVar2 = *(byte *)(iVar1 + 0x36) & 7;
        if (bVar2 == 3) {
          *(undefined4 *)(iVar1 + 0x730) = 0;
        }
        else if (bVar2 == 2) {
          *(undefined4 *)(iVar1 + 0x490) = 0;
        }
        if (*piVar4 != 0) {
          FUN_00571a00(piVar4);
        }
        *piVar4 = 0;
      }
    }
    piVar4 = piVar4 + 10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

