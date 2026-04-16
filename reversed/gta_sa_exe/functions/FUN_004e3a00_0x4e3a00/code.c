/*
 * Decompiled function
 * Entry address: 0x4e3a00
 * Signature: undefined FUN_004e3a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e3a00(void)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 *puVar3;
  int iVar4;
  
  puVar3 = &DAT_00b613ee;
  iVar4 = 4;
  do {
    puVar3[-1] = 0;
    *puVar3 = 0;
    puVar3 = puVar3 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if ((*(int *)(DAT_00b6140c + 0x598) == 0x16) || (*(int *)(DAT_00b6140c + 0x598) == 5)) {
    DAT_00b613ec = 0xa5;
  }
  else {
    DAT_00b613ec = 0xa6;
  }
  if ((*(int *)(DAT_00b61410 + 0x598) == 0x16) || (*(int *)(DAT_00b61410 + 0x598) == 5)) {
    DAT_00b613ee = 0xa5;
  }
  else {
    DAT_00b613ee = 0xa6;
  }
  uVar1 = FUN_004d9c10(1,10);
  switch(uVar1) {
  case 1:
  case 2:
  case 3:
  case 4:
    DAT_00b613e8 = 3;
    sVar2 = FUN_004d9c10(0,1);
    if (sVar2 == 0) {
      DAT_00b613f0 = 0xaa;
      DAT_00b613f2 = 0xa1;
    }
    else {
      DAT_00b613f0 = 0xab;
      DAT_00b613f2 = 0xa2;
    }
    _DAT_00b613f4 = 0xa9;
    sVar2 = FUN_004d9c10(0,2);
    if (sVar2 == 0) {
      _DAT_00b613f6 = 0xa2;
    }
    else {
      _DAT_00b613f6 = (ushort)(sVar2 != 1) * 2 + 0xa1;
    }
    if ((*(int *)(DAT_00b6140c + 0x598) == 0x16) || (*(int *)(DAT_00b6140c + 0x598) == 5)) {
      _DAT_00b613f8 = 0xa7;
    }
    else {
      _DAT_00b613f8 = 0xa8;
    }
    if ((*(int *)(DAT_00b61410 + 0x598) != 0x16) && (*(int *)(DAT_00b61410 + 0x598) != 5)) {
      _DAT_00b613fa = 0xa8;
      return;
    }
    _DAT_00b613fa = 0xa7;
    return;
  case 5:
  case 6:
  case 7:
  case 8:
    break;
  case 9:
  case 10:
    DAT_00b613e8 = 1;
    sVar2 = FUN_004d9c10(0,1);
    DAT_00b613f2 = 0xa4;
    DAT_00b613f0 = (sVar2 != 0) + 0xaa;
  default:
    return;
  }
  DAT_00b613e8 = 2;
  FUN_004d9c10(0,1);
  DAT_00b613f0 = 0xa9;
  sVar2 = FUN_004d9c10(0,2);
  if (sVar2 == 0) {
    DAT_00b613f2 = 0xa2;
  }
  else {
    DAT_00b613f2 = (ushort)(sVar2 != 1) * 2 + 0xa1;
  }
  if ((*(int *)(DAT_00b6140c + 0x598) == 0x16) || (*(int *)(DAT_00b6140c + 0x598) == 5)) {
    _DAT_00b613f4 = 0xa7;
  }
  else {
    _DAT_00b613f4 = 0xa8;
  }
  if ((*(int *)(DAT_00b61410 + 0x598) != 0x16) && (*(int *)(DAT_00b61410 + 0x598) != 5)) {
    _DAT_00b613f6 = 0xa8;
    return;
  }
  _DAT_00b613f6 = 0xa7;
  return;
}

