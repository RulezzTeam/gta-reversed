/*
 * Decompiled function
 * Entry address: 0x5db650
 * Signature: undefined FUN_005db650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055e9d0 @ 0x55e9d0 | (global)
 * CALLEE: FUN_0055e9f0 @ 0x55e9f0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: short | short
 */

undefined4 FUN_005db650(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  
  *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0xfd;
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x2c);
  if ((iVar2 == 0) || (sVar1 = *(short *)(iVar2 + 4), sVar1 == 0)) {
    return 0;
  }
  iVar5 = 0;
  if (0 < sVar1) {
    do {
      iVar3 = *(int *)(iVar2 + 0x18);
      cVar4 = FUN_0055e9d0(*(undefined1 *)(iVar3 + 6 + iVar5 * 8));
      if ((cVar4 != '\0') ||
         (cVar4 = FUN_0055e9f0(*(undefined1 *)(iVar3 + iVar5 * 8 + 6)), cVar4 != '\0')) {
        *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | 2;
        return 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < sVar1);
  }
  return 0;
}

