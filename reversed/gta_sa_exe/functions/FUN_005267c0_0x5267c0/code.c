/*
 * Decompiled function
 * Entry address: 0x5267c0
 * Signature: undefined FUN_005267c0(void)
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

void FUN_005267c0(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_00b6ec2d == '\0') {
    DAT_008cceec = -1;
    if (('\0' < DAT_008cc381) && (*(char *)(in_ECX + 0xcf0) == '\0')) {
      DAT_008cc381 = DAT_008cc381 + -1;
      uVar2 = FUN_006a0050("CINCAM",1,0,0);
      FUN_00588be0(uVar2);
    }
    DAT_00b6ec34 = 1;
    if (DAT_00b6ec2d == '\0') goto LAB_0052684b;
  }
  cVar1 = thunk_FUN_00409b61((&DAT_008cc828)[DAT_008cceec],DAT_00b70120);
  if (cVar1 == '\0') {
    *(int *)(in_ECX + 0xc34) = DAT_008cceec;
    DAT_00b6ec2d = 1;
    return;
  }
LAB_0052684b:
  DAT_008cceec = (DAT_008cc471 + DAT_008cceec) % 0xb;
  if (DAT_008cceec < 0) {
    DAT_008cceec = 10;
  }
  else if (10 < DAT_008cceec) {
    DAT_008cceec = 0;
  }
  cVar1 = thunk_FUN_004014e2((&DAT_008cc828)[DAT_008cceec]);
  for (; (cVar1 == '\0' && (iVar3 < 0xc)); iVar3 = iVar3 + 1) {
    DAT_008cceec = (DAT_008cc471 + DAT_008cceec) % 0xb;
    if (DAT_008cceec < 0) {
      DAT_008cceec = 10;
    }
    else if (10 < DAT_008cceec) {
      DAT_008cceec = 0;
    }
    cVar1 = thunk_FUN_004014e2((&DAT_008cc828)[DAT_008cceec]);
  }
  DAT_00b70120 = DAT_00b7cb84;
  if (10 < iVar3) {
    DAT_008cceec = 0xb;
    thunk_FUN_004014e2(DAT_008cc854);
    *(int *)(in_ECX + 0xc34) = DAT_008cceec;
    DAT_00b6ec2d = 1;
    return;
  }
  *(int *)(in_ECX + 0xc34) = DAT_008cceec;
  DAT_00b6ec2d = 1;
  return;
}

