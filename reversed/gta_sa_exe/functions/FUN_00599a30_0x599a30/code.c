/*
 * Decompiled function
 * Entry address: 0x599a30
 * Signature: undefined FUN_00599a30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00599960 @ 0x599960 | (global)
 * TYPE: int | int
 */

void FUN_00599a30(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_8;
  
  iVar1 = *(byte *)(*(int *)(in_ECX + 0x14) + 2) - 6;
  iStack_8 = iVar1 / 6;
  iVar4 = *(byte *)(*(int *)(in_ECX + 0x14) + 3) - 6;
  iVar3 = (iVar1 % 6) / 2;
  if (((0 < iVar1) && (0 < iVar4)) && (0 < iStack_8)) {
    do {
      iVar3 = iVar3 + 6;
      iVar2 = iVar4 / 6;
      iVar1 = (iVar4 % 6) / 2;
      if (0 < iVar4 / 6) {
        do {
          FUN_00599960(0xffffffff,iVar3,iVar1 + 6,(int)*(char *)(in_ECX + 0x791));
          iVar2 = iVar2 + -1;
          iVar1 = iVar1 + 6;
        } while (iVar2 != 0);
      }
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
  }
  return;
}

