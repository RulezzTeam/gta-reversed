/*
 * Decompiled function
 * Entry address: 0x69dcd0
 * Signature: undefined FUN_0069dcd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: short | short
 */

void FUN_0069dcd0(char param_1)

{
  undefined4 *puVar1;
  int iVar2;
  short sVar3;
  undefined4 *puVar4;
  
  sVar3 = 0;
  puVar4 = &DAT_00c1a998;
  do {
    if ((param_1 == '\0') || ((sVar3 != 1 && (sVar3 != 4)))) {
      iVar2 = 4;
      puVar1 = puVar4;
      do {
        puVar1[-10] = 0;
        *puVar1 = 0;
        puVar1 = puVar1 + 0xc;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    sVar3 = sVar3 + 1;
    puVar4 = puVar4 + 0x30;
  } while (sVar3 < 7);
  puVar4 = &DAT_00c1a818;
  iVar2 = 8;
  do {
    puVar4[-10] = 0;
    *puVar4 = 0;
    puVar4 = puVar4 + 0xc;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

