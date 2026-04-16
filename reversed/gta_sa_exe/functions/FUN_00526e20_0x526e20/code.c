/*
 * Decompiled function
 * Entry address: 0x526e20
 * Signature: undefined FUN_00526e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_00588be0 @ 0x588be0 | (global)
 * CALLEE: thunk_FUN_00409b61 @ 0x51d770 | (global)
 * CALLEE: thunk_FUN_004014e2 @ 0x51e560 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_00526e20(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_00b6ec2d == '\0') {
    DAT_008ccefc = -1;
    if (('\0' < DAT_008cc381) && (*(char *)(in_ECX + 0xcf0) == '\0')) {
      DAT_008cc381 = DAT_008cc381 + -1;
      uVar2 = FUN_006a0050("CINCAM",1,0,0);
      FUN_00588be0(uVar2);
    }
    DAT_00b6ec34 = 1;
    if (DAT_00b6ec2d != '\0') goto LAB_00526e88;
  }
  else {
LAB_00526e88:
    cVar1 = thunk_FUN_00409b61((&DAT_008cc8b0)[DAT_008ccefc],DAT_00b70130);
    if (cVar1 == '\0') goto LAB_00526f7f;
  }
  DAT_008ccefc = (DAT_008cc471 + DAT_008ccefc) % 3;
  if (DAT_008ccefc < 0) {
    DAT_008ccefc = 2;
  }
  else if (2 < DAT_008ccefc) {
    DAT_008ccefc = 0;
  }
  cVar1 = thunk_FUN_004014e2((&DAT_008cc8b0)[DAT_008ccefc]);
  if (cVar1 == '\0') {
    do {
      if (3 < iVar3) goto LAB_00526f46;
      DAT_008ccefc = (DAT_008cc471 + DAT_008ccefc) % 3;
      if (DAT_008ccefc < 0) {
        DAT_008ccefc = 2;
      }
      else if (2 < DAT_008ccefc) {
        DAT_008ccefc = 0;
      }
      iVar3 = iVar3 + 1;
      cVar1 = thunk_FUN_004014e2((&DAT_008cc8b0)[DAT_008ccefc]);
    } while (cVar1 == '\0');
    if (2 < iVar3) {
LAB_00526f46:
      DAT_008ccefc = 3;
      if (*(short *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX) != 0x12) {
        thunk_FUN_004014e2(0x1d);
        DAT_00b70130 = DAT_00b7cb84;
      }
LAB_00526f7f:
      *(int *)(in_ECX + 0xc34) = DAT_008ccefc;
      DAT_00b6ec2d = 1;
      return;
    }
  }
  DAT_00b70130 = DAT_00b7cb84;
  *(int *)(in_ECX + 0xc34) = DAT_008ccefc;
  DAT_00b6ec2d = 1;
  return;
}

