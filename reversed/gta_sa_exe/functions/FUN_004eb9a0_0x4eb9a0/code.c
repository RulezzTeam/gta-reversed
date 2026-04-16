/*
 * Decompiled function
 * Entry address: 0x4eb9a0
 * Signature: undefined FUN_004eb9a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d8f70 @ 0x4d8f70 | (global)
 * CALLEE: FUN_004d8f90 @ 0x4d8f90 | (global)
 * CALLEE: FUN_004e8410 @ 0x4e8410 | (global)
 * CALLEE: FUN_004eb660 @ 0x4eb660 | (global)
 * CALLEE: FUN_004eb890 @ 0x4eb890 | (global)
 * CALLEE: thunk_FUN_00405b0e @ 0x4f4ed0 | (global)
 * CALLEE: FUN_00507210 @ 0x507210 | (global)
 * CALLEE: FUN_004e9800 @ 0x4e9800 | (global)
 * CALLEE: FUN_004d94a0 @ 0x4d94a0 | (global)
 * CALLEE: FUN_004d8f10 @ 0x4d8f10 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_004ea640 @ 0x4ea640 | (global)
 * CALLEE: FUN_004e9570 @ 0x4e9570 | (global)
 * CALLEE: FUN_004f3250 @ 0x4f3250 | (global)
 * CALLEE: FUN_004d8f80 @ 0x4d8f80 | (global)
 * CALLEE: FUN_004e9720 @ 0x4e9720 | (global)
 * CALLEE: FUN_004e9760 @ 0x4e9760 | (global)
 * CALLEE: FUN_004e97b0 @ 0x4e97b0 | (global)
 * CALLEE: FUN_004e96c0 @ 0x4e96c0 | (global)
 * CALLEE: FUN_004f3330 @ 0x4f3330 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_004e7f20 @ 0x4e7f20 | (global)
 * CALLEE: FUN_004e9820 @ 0x4e9820 | (global)
 * CALLEE: FUN_004d8f60 @ 0x4d8f60 | (global)
 * CALLEE: FUN_004eb9a0 @ 0x4eb9a0 | (global)
 * CALLEE: FUN_004d9870 @ 0x4d9870 | (global)
 * CALLEE: FUN_004eb3c0 @ 0x4eb3c0 | (global)
 * CALLEE: FUN_004ea590 @ 0x4ea590 | (global)
 * CALLEE: FUN_004ea010 @ 0x4ea010 | (global)
 * CALLEE: FUN_004ea930 @ 0x4ea930 | (global)
 * CALLEE: FUN_004d8f50 @ 0x4d8f50 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004eb9a0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *in_ECX;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  _DAT_008cba68 = *(undefined4 *)(in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0xe0) = param_1;
  uVar2 = FUN_004d8f70();
  *(undefined4 *)(in_ECX + 0xe4) = uVar2;
  uVar2 = FUN_004d8f90();
  *(undefined4 *)(in_ECX + 0xd8) = uVar2;
  if ((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) {
    FUN_004e8410();
    FUN_004eb660();
  }
  else {
    FUN_004eb890();
  }
  if ((*in_ECX == '\0') || (*(int *)(in_ECX + 0x68) != 7)) goto LAB_004eba81;
  if (in_ECX[0xad] == '\r') {
    pcVar4 = in_ECX + 0x88;
    pcVar5 = in_ECX + 0xc4;
    for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    iVar3 = thunk_FUN_00405b0e();
    if ((iVar3 != 0) &&
       (((cVar1 = *(char *)(iVar3 + 0x1b), cVar1 == '\0' || (cVar1 == '\x03')) || (cVar1 == '\x02'))
       )) {
LAB_004eba78:
      in_ECX[1] = '\x01';
    }
  }
  else {
    cVar1 = FUN_00507210();
    if (cVar1 != '\0') goto LAB_004eba81;
    pcVar4 = in_ECX + 0x88;
    pcVar5 = in_ECX + 0xc4;
    for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    in_ECX[0x68] = '\0';
    in_ECX[0x69] = '\0';
    in_ECX[0x6a] = '\0';
    in_ECX[0x6b] = '\0';
    cVar1 = FUN_004e9800();
    if (cVar1 != '\0') goto LAB_004eba78;
  }
  *in_ECX = '\0';
LAB_004eba81:
  switch(*(undefined4 *)(in_ECX + 0x68)) {
  case 0:
    if (*(int *)(in_ECX + 0xe0) < 0) {
      in_ECX[0xe0] = '\0';
      in_ECX[0xe1] = '\0';
      in_ECX[0xe2] = '\0';
      in_ECX[0xe3] = '\0';
    }
    if (in_ECX[4] == '\0') {
      uVar2 = *(undefined4 *)(in_ECX + 0xec);
      cVar1 = '\0';
    }
    else {
      uVar2 = *(undefined4 *)(in_ECX + 0xec);
      cVar1 = in_ECX[0xea];
    }
    FUN_004d94a0(cVar1,uVar2);
    FUN_004d8f10(*(undefined4 *)(in_ECX + 0xc4),*(undefined4 *)(in_ECX + 200),
                 *(undefined4 *)(in_ECX + 0xe0),in_ECX[0xe8],in_ECX[0xf0] == '\a',
                 in_ECX[0xf1] == '\a');
    in_ECX[0x68] = '\x01';
    in_ECX[0x69] = '\0';
    in_ECX[0x6a] = '\0';
    in_ECX[0x6b] = '\0';
    return;
  case 1:
    if (*(int *)(in_ECX + 0xe0) == -2) {
      FUN_00506ea0(0x23,0,0x3f800000);
      FUN_004ea640();
      *(undefined4 *)(in_ECX + 0x60) = DAT_00b7cb84;
      *(undefined4 *)(in_ECX + in_ECX[0xe9] * 0x2c + 0x10c) = DAT_00b7cb7c;
      in_ECX[0x68] = '\x02';
      in_ECX[0x69] = '\0';
      in_ECX[0x6a] = '\0';
      in_ECX[0x6b] = '\0';
      return;
    }
    if (*(int *)(in_ECX + 0xe0) == -8) {
      if ((*(int *)(in_ECX + 0xd8) == *(int *)(in_ECX + 200)) ||
         ((*(int *)(in_ECX + 0xd8) == *(int *)(in_ECX + 0xc4) && (*(int *)(in_ECX + 200) == -1)))) {
        uVar2 = FUN_004e9570(0xc);
        *(undefined4 *)(in_ECX + 0xc4) = uVar2;
        in_ECX[0xf0] = '\x01';
        uVar2 = FUN_004f3250();
        *(undefined4 *)(in_ECX + 200) = uVar2;
        in_ECX[0xf1] = '\a';
        in_ECX[0xf8] = in_ECX[200];
        in_ECX[0x68] = '\0';
        in_ECX[0x69] = '\0';
        in_ECX[0x6a] = '\0';
        in_ECX[0x6b] = '\0';
        return;
      }
    }
    break;
  case 2:
    if ((in_ECX[0xe9] == '\f') && (*(int *)(in_ECX + 0xe0) == -6)) {
      iVar3 = FUN_004d8f80();
      if ((iVar3 == *(int *)(in_ECX + 0xc4)) && (*(int *)(in_ECX + 200) != -1)) {
        *(int *)(in_ECX + 0xc4) = *(int *)(in_ECX + 200);
        in_ECX[0xf7] = in_ECX[0xf8];
        in_ECX[0xf0] = in_ECX[0xf1];
        uVar2 = FUN_004f3250();
        *(undefined4 *)(in_ECX + 200) = uVar2;
        in_ECX[0xf1] = '\a';
        in_ECX[0xf8] = in_ECX[200];
      }
      else {
        uVar2 = FUN_004f3250();
        *(undefined4 *)(in_ECX + 0xc4) = uVar2;
        in_ECX[0xf0] = '\a';
        in_ECX[0xf7] = in_ECX[0xc4];
        uVar2 = FUN_004f3250();
        *(undefined4 *)(in_ECX + 200) = uVar2;
        in_ECX[0xf1] = '\a';
        in_ECX[0xf8] = in_ECX[200];
      }
      in_ECX[0x68] = '\0';
      in_ECX[0x69] = '\0';
      in_ECX[0x6a] = '\0';
      in_ECX[0x6b] = '\0';
    }
    iVar3 = *(int *)(in_ECX + 0xc4);
    if (iVar3 == *(int *)(in_ECX + 0xd8)) {
      cVar1 = in_ECX[0xf0];
      if (((cVar1 == '\x03') || (cVar1 == '\x04')) || ((cVar1 == '\x05' || (cVar1 == '\a')))) {
        FUN_004e96c0(in_ECX[0xe9],in_ECX[0xf7]);
      }
      else if (cVar1 == '\0') {
        FUN_004e9720(in_ECX[0xe9],iVar3);
      }
      else if (cVar1 == '\x01') {
        FUN_004e9760(in_ECX[0xe9],iVar3);
      }
      else if (cVar1 == '\x02') {
        FUN_004e97b0(in_ECX[0xe9],iVar3);
      }
      in_ECX[0xf5] = in_ECX[0xf0];
      in_ECX[0xfc] = in_ECX[0xf7];
    }
    else {
      iVar3 = *(int *)(in_ECX + 0xdc);
      if (iVar3 == *(int *)(in_ECX + 0xd8)) {
        cVar1 = in_ECX[0xf6];
        if ((((cVar1 == '\x03') || (cVar1 == '\x04')) || (cVar1 == '\x05')) || (cVar1 == '\a')) {
          FUN_004e96c0(in_ECX[0xe9],in_ECX[0xfd]);
        }
        else if (cVar1 == '\0') {
          FUN_004e9720(in_ECX[0xe9],iVar3);
        }
        else if (cVar1 == '\x01') {
          FUN_004e9760(in_ECX[0xe9],iVar3);
        }
        else if (cVar1 == '\x02') {
          FUN_004e97b0(in_ECX[0xe9],iVar3);
        }
        in_ECX[0xf5] = in_ECX[0xf6];
        in_ECX[0xfc] = in_ECX[0xfd];
      }
    }
    if ((in_ECX[0xe9] == '\f') &&
       ((in_ECX[0xf0] == '\a' || (cVar1 = FUN_004f3330(), cVar1 == '\0')))) {
      FUN_0053fb70(0);
      cVar1 = FUN_004e7f20();
      if (cVar1 != '\0') {
        FUN_004e9820(0,1);
        while ((((*(int *)(in_ECX + 0x68) != 7 || (*in_ECX != '\0')) ||
                (*(int *)(in_ECX + 0x6c) != 0)) || (*(int *)(in_ECX + 0x70) != 0))) {
          uVar2 = FUN_004d8f60();
          FUN_004eb9a0(uVar2);
          FUN_004d9870();
        }
        FUN_004eb3c0(in_ECX[0xe9],in_ECX[0xea],*(undefined4 *)(in_ECX + 0xec),1);
      }
    }
    FUN_004ea590();
    FUN_004ea010();
    FUN_004ea930();
    FUN_00506ea0(0x23,0,0x3f800000);
    return;
  case 3:
  case 5:
    FUN_004d8f50();
    in_ECX[0x68] = '\x06';
    in_ECX[0x69] = '\0';
    in_ECX[0x6a] = '\0';
    in_ECX[0x6b] = '\0';
    return;
  case 4:
    in_ECX[0x68] = '\x05';
    in_ECX[0x69] = '\0';
    in_ECX[0x6a] = '\0';
    in_ECX[0x6b] = '\0';
    return;
  case 6:
    iVar3 = *(int *)(in_ECX + 0xe0);
    if ((iVar3 == -6) || (iVar3 == -8)) {
      in_ECX[0x68] = '\a';
      in_ECX[0x69] = '\0';
      in_ECX[0x6a] = '\0';
      in_ECX[0x6b] = '\0';
    }
    else if ((iVar3 == -7) || (iVar3 == -2)) {
      FUN_004d8f50();
      return;
    }
  }
  return;
}

