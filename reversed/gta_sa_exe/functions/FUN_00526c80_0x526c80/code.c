/*
 * Decompiled function
 * Entry address: 0x526c80
 * Signature: undefined FUN_00526c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_00588be0 @ 0x588be0 | (global)
 * CALLEE: FUN_0050b830 @ 0x50b830 | (global)
 * CALLEE: thunk_FUN_00409b61 @ 0x51d770 | (global)
 * CALLEE: thunk_FUN_004014e2 @ 0x51e560 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_00526c80(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_00b6ec2d == '\0') {
    DAT_008ccef8 = -1;
    DAT_00b6ec34 = 1;
    if (('\0' < DAT_008cc381) && (*(char *)(in_ECX + 0xcf0) == '\0')) {
      DAT_008cc381 = DAT_008cc381 + -1;
      uVar2 = FUN_006a0050("CINCAM",1,0,0);
      FUN_00588be0(uVar2);
      if (DAT_00b6ec2d != '\0') goto LAB_00526cea;
    }
  }
  else {
LAB_00526cea:
    cVar1 = FUN_0050b830();
    if ((cVar1 == '\0') &&
       (cVar1 = thunk_FUN_00409b61((&DAT_008cc894)[DAT_008ccef8],DAT_00b7012c), cVar1 == '\0'))
    goto LAB_00526dea;
  }
  DAT_008ccef8 = (DAT_008cc471 + DAT_008ccef8) % 6;
  if (DAT_008ccef8 < 0) {
    DAT_008ccef8 = 5;
  }
  else if (5 < DAT_008ccef8) {
    DAT_008ccef8 = 0;
  }
  cVar1 = thunk_FUN_004014e2((&DAT_008cc894)[DAT_008ccef8]);
  if (cVar1 == '\0') {
    do {
      if (6 < iVar3) goto LAB_00526db1;
      DAT_008ccef8 = (DAT_008cc471 + DAT_008ccef8) % 6;
      if (DAT_008ccef8 < 0) {
        DAT_008ccef8 = 5;
      }
      else if (5 < DAT_008ccef8) {
        DAT_008ccef8 = 0;
      }
      iVar3 = iVar3 + 1;
      cVar1 = thunk_FUN_004014e2((&DAT_008cc894)[DAT_008ccef8]);
    } while (cVar1 == '\0');
    if (5 < iVar3) {
LAB_00526db1:
      DAT_008ccef8 = 6;
      if (*(short *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX) != 0x12) {
        thunk_FUN_004014e2(0x1d);
        DAT_00b7012c = DAT_00b7cb84;
      }
LAB_00526dea:
      *(int *)(in_ECX + 0xc34) = DAT_008ccef8;
      DAT_00b6ec2d = 1;
      return;
    }
  }
  DAT_00b7012c = DAT_00b7cb84;
  *(int *)(in_ECX + 0xc34) = DAT_008ccef8;
  DAT_00b6ec2d = 1;
  return;
}

