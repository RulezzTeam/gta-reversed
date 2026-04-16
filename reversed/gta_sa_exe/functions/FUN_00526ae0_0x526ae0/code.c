/*
 * Decompiled function
 * Entry address: 0x526ae0
 * Signature: undefined FUN_00526ae0(void)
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

void FUN_00526ae0(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  if (DAT_00b6ec2d == '\0') {
    DAT_008ccef4 = -1;
    if (('\0' < DAT_008cc381) && (*(char *)(in_ECX + 0xcf0) == '\0')) {
      DAT_008cc381 = DAT_008cc381 + -1;
      uVar2 = FUN_006a0050("CINCAM",1,0,0);
      FUN_00588be0(uVar2);
    }
    DAT_00b6ec34 = 1;
    if (DAT_00b6ec2d != '\0') goto LAB_00526b48;
  }
  else {
LAB_00526b48:
    cVar1 = FUN_0050b830();
    if ((cVar1 == '\0') &&
       (cVar1 = thunk_FUN_00409b61((&DAT_008cc874)[DAT_008ccef4],DAT_00b70128), cVar1 == '\0'))
    goto LAB_00526c4a;
  }
  DAT_008ccef4 = (DAT_008cc471 + DAT_008ccef4) % 7;
  if (DAT_008ccef4 < 0) {
    DAT_008ccef4 = 6;
  }
  else if (6 < DAT_008ccef4) {
    DAT_008ccef4 = 0;
  }
  cVar1 = thunk_FUN_004014e2((&DAT_008cc874)[DAT_008ccef4]);
  if (cVar1 == '\0') {
    iVar3 = 0;
    do {
      if (7 < iVar3) goto LAB_00526c11;
      DAT_008ccef4 = (DAT_008cc471 + DAT_008ccef4) % 7;
      if (DAT_008ccef4 < 0) {
        DAT_008ccef4 = 6;
      }
      else if (6 < DAT_008ccef4) {
        DAT_008ccef4 = 0;
      }
      iVar3 = iVar3 + 1;
      cVar1 = thunk_FUN_004014e2((&DAT_008cc874)[DAT_008ccef4]);
    } while (cVar1 == '\0');
    if (6 < iVar3) {
LAB_00526c11:
      DAT_008ccef4 = 7;
      if (*(short *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX) != 0x12) {
        thunk_FUN_004014e2(0x1d);
        DAT_00b70128 = DAT_00b7cb84;
      }
LAB_00526c4a:
      *(int *)(in_ECX + 0xc34) = DAT_008ccef4;
      DAT_00b6ec2d = 1;
      return;
    }
  }
  DAT_00b70128 = DAT_00b7cb84;
  *(int *)(in_ECX + 0xc34) = DAT_008ccef4;
  DAT_00b6ec2d = 1;
  return;
}

