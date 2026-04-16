/*
 * Decompiled function
 * Entry address: 0x423de0
 * Signature: undefined FUN_00423de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00423de0(int param_1)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  
  uVar1 = DAT_00b7cb84;
  sVar5 = 0;
  do {
    if (param_1 == (&DAT_00969084)[sVar5]) {
      (&DAT_0096907c)[sVar5] = DAT_00b7cb84;
      return;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 2);
  sVar5 = 0;
  do {
    if ((&DAT_00969084)[sVar5] == 0) {
      (&DAT_00969084)[sVar5] = param_1;
      (&DAT_0096907c)[sVar5] = uVar1;
      return;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 2);
  uVar4 = 0xffffffff;
  sVar5 = 0;
  sVar2 = 0;
  iVar3 = 0;
  do {
    if ((*(int *)((int)&DAT_00969084 + iVar3) != 0) &&
       (*(uint *)((int)&DAT_0096907c + iVar3) < uVar4)) {
      uVar4 = *(uint *)((int)&DAT_0096907c + iVar3);
      sVar5 = sVar2;
    }
    sVar2 = sVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (sVar2 < 2);
  (&DAT_00969084)[sVar5] = param_1;
  (&DAT_0096907c)[sVar5] = uVar1;
  return;
}

