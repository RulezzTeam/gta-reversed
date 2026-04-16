/*
 * Decompiled function
 * Entry address: 0x576fe0
 * Signature: undefined FUN_00576fe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0057cd50 @ 0x57cd50 | (global)
 * CALLEE: FUN_0057c660 @ 0x57c660 | (global)
 * CALLEE: FUN_00506f80 @ 0x506f80 | (global)
 * CALLEE: FUN_00506f90 @ 0x506f90 | (global)
 * CALLEE: FUN_00573a00 @ 0x573a00 | (global)
 * CALLEE: FUN_00573260 @ 0x573260 | (global)
 * CALLEE: FUN_00573680 @ 0x573680 | (global)
 * CALLEE: FUN_0057d520 @ 0x57d520 | (global)
 * CALLEE: FUN_00573330 @ 0x573330 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined3 | undefined3
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
 */

void FUN_00576fe0(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  undefined3 uVar6;
  char *in_ECX;
  int iVar7;
  
  cVar4 = FUN_0057cd50(param_1,param_3);
  if (cVar4 != '\0') {
    return;
  }
  iVar7 = (int)in_ECX[0x15d];
  iVar2 = *(int *)(in_ECX + 0x54);
  iVar1 = iVar7 * 0xe2 + iVar2 * 0x12;
  uVar6 = (undefined3)((uint)iVar2 >> 8);
  cVar4 = (char)param_1;
  switch((&DAT_008ce012)[iVar1]) {
  case 2:
    *param_2 = 1;
    return;
  case 3:
  case 4:
  case 5:
    FUN_00573680((int)(char)(&DAT_008ce01c)[iVar1]);
    return;
  case 10:
    FUN_0057d520();
    return;
  case 0xb:
    in_ECX[0x160] = in_ECX[iVar2 * 0x105 + -0xa9];
    FUN_00573680(8);
    return;
  case 0xc:
    DAT_00b72910 = in_ECX[0x160];
    FUN_00573330();
    return;
  case 0xd:
    if (('\0' < (char)(&DAT_008ce01b)[iVar1]) && ((char)(&DAT_008ce01b)[iVar1] < '\t')) {
      cVar4 = in_ECX[0x54] + -1;
      in_ECX[0x15f] = cVar4;
      if (iVar7 == 9) {
        if (((&DAT_00c16ebc)[cVar4] != 1) && ((&DAT_00c16ebc)[cVar4] != 2)) {
          FUN_00573680(0xb);
          return;
        }
      }
      else if ((iVar7 == 10) && ((&DAT_00c16ebc)[cVar4] != 1)) {
        FUN_00573680(0xc);
        return;
      }
    }
    break;
  case 0xe:
    DAT_00b72910 = 0;
    FUN_00573330();
  case 0xf:
    in_ECX[0x32] = '\x01';
    break;
  case 0x12:
    if (('\0' < (char)(&DAT_008ce01b)[iVar1]) && ((char)(&DAT_008ce01b)[iVar1] < '\t')) {
      in_ECX[0x15f] = in_ECX[0x54] + -1;
      FUN_00573680(0x11);
      return;
    }
    break;
  case 0x15:
    bVar3 = *(float *)(in_ECX + 4) != 0.0;
    if (cVar4 != '\x01') {
      if (*in_ECX == '\0') {
        if (bVar3) {
          if (*(int *)(in_ECX + 4) == 0x43160000) {
            in_ECX[4] = '\0';
            in_ECX[5] = '\0';
            in_ECX[6] = -0x60;
            in_ECX[7] = 'A';
          }
          *in_ECX = '\0';
          return;
        }
      }
      else if (bVar3) {
        in_ECX[4] = '\0';
        in_ECX[5] = '\0';
        in_ECX[6] = '\0';
        in_ECX[7] = '\0';
        *in_ECX = '\0';
        return;
      }
      in_ECX[4] = '\0';
      in_ECX[5] = '\0';
      in_ECX[6] = '\x16';
      in_ECX[7] = 'C';
      *in_ECX = '\0';
      return;
    }
    if (*in_ECX == '\0') {
      if (bVar3) {
        in_ECX[4] = '\0';
        in_ECX[5] = '\0';
        in_ECX[6] = '\0';
        in_ECX[7] = '\0';
        *in_ECX = '\x01';
        return;
      }
    }
    else if (bVar3) {
      if (*(int *)(in_ECX + 4) == 0x43160000) {
        in_ECX[4] = '\0';
        in_ECX[5] = '\0';
        in_ECX[6] = -0x60;
        in_ECX[7] = 'A';
      }
      *in_ECX = '\x01';
      return;
    }
    in_ECX[4] = '\0';
    in_ECX[5] = '\0';
    in_ECX[6] = '\x16';
    in_ECX[7] = 'C';
    *in_ECX = '\x01';
    return;
  case 0x16:
    DAT_00b73402 = DAT_00b73402 == '\0';
    return;
  case 0x17:
    in_ECX[0x31] = in_ECX[0x31] == '\0';
    return;
  case 0x19:
    in_ECX[0x44] = in_ECX[0x44] == '\0';
    FUN_0057c660();
    return;
  case 0x1a:
    in_ECX[0x4b] = in_ECX[0x4b] == '\0';
    FUN_0057c660();
    return;
  case 0x1e:
    cVar4 = in_ECX[0x51];
    in_ECX[0x51] = cVar4 == '\0';
    FUN_00506f90(CONCAT31(uVar6,cVar4 == '\0'));
    FUN_0057c660();
    return;
  case 0x1f:
    cVar4 = in_ECX[0x4d];
    in_ECX[0x4d] = cVar4 == '\0';
    FUN_00506f80(CONCAT31(uVar6,cVar4 == '\0'));
    FUN_0057c660();
    return;
  case 0x20:
    FUN_00573a00(param_1);
    return;
  case 0x21:
    in_ECX[0x4a] = in_ECX[0x4a] == '\0';
    return;
  case 0x22:
    iVar1 = *(int *)(in_ECX + 0x24);
    *(int *)(in_ECX + 0x24) = iVar1 + cVar4;
    if (iVar1 + cVar4 < 0) {
      in_ECX[0x24] = '\x02';
      in_ECX[0x25] = '\0';
      in_ECX[0x26] = '\0';
      in_ECX[0x27] = '\0';
    }
    if (2 < *(int *)(in_ECX + 0x24)) {
      in_ECX[0x24] = '\0';
      in_ECX[0x25] = '\0';
      in_ECX[0x26] = '\0';
      in_ECX[0x27] = '\0';
    }
    FUN_0057c660();
    return;
  case 0x23:
    in_ECX[0x21] = in_ECX[0x21] == '\0';
    FUN_0057c660();
    return;
  case 0x24:
    cVar5 = in_ECX[0x84];
    if (cVar4 < '\x01') {
      if (cVar5 == '\0') {
        in_ECX[0x84] = '\x04';
        goto LAB_005771e8;
      }
      cVar5 = cVar5 + -1;
    }
    else {
      if (cVar5 == '\x04') {
        in_ECX[0x84] = '\0';
        goto LAB_005771e8;
      }
      cVar5 = cVar5 + '\x01';
    }
    in_ECX[0x84] = cVar5;
LAB_005771e8:
    in_ECX[0x85] = -99;
    in_ECX[0xeb] = '\x01';
    FUN_00573260(0);
    FUN_0057c660();
    return;
  }
  return;
}

