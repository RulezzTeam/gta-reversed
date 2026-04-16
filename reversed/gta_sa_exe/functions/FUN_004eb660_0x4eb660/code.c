/*
 * Decompiled function
 * Entry address: 0x4eb660
 * Signature: undefined FUN_004eb660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00507160 @ 0x507160 | (global)
 * CALLEE: thunk_FUN_00405b0e @ 0x4f4ed0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_005405b0 @ 0x5405b0 | (global)
 * CALLEE: FUN_005405e0 @ 0x5405e0 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_004e9820 @ 0x4e9820 | (global)
 * CALLEE: FUN_004eb3c0 @ 0x4eb3c0 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004eb660(void)

{
  char cVar1;
  int iVar2;
  char *in_ECX;
  undefined4 uVar3;
  
  if (in_ECX[0xe9] == '\0') {
    return;
  }
  iVar2 = *(int *)(in_ECX + 0x68);
  in_ECX[6] = '\0';
  if ((((((((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) ||
         ((*in_ECX != '\0' || (*(int *)(in_ECX + 0x6c) != 0)))) ||
        ((*(int *)(in_ECX + 0x70) != 0 || (in_ECX[0xe9] == '\r')))) &&
       ((cVar1 = FUN_00507160(), cVar1 == '\0' && (iVar2 = thunk_FUN_00405b0e(), iVar2 != 0)))) &&
      ((cVar1 = *(char *)(iVar2 + 0x1b), cVar1 == '\0' || ((cVar1 == '\x03' || (cVar1 == '\x02')))))
      ) && (DAT_00a43088 != '\x01')) {
    iVar2 = thunk_FUN_00405b0e();
    if (*(char *)(iVar2 + 0x1b) != '\0') {
      return;
    }
    if (*(int *)(in_ECX + 0x7c) < 0) {
      FUN_0053fb70(0);
      cVar1 = FUN_005405b0();
      if (cVar1 == '\0') {
        FUN_0053fb70(0);
        cVar1 = FUN_005405e0();
        if (cVar1 == '\0') goto LAB_004eb775;
        *(int *)(in_ECX + 0x70) = *(int *)(in_ECX + 0x6c);
        *(int *)(in_ECX + 0x6c) = *(int *)(in_ECX + 0x6c) + -1;
        *(uint *)(in_ECX + 0x50) = DAT_00b7cb84;
      }
      else {
        *(int *)(in_ECX + 0x70) = *(int *)(in_ECX + 0x6c);
        *(int *)(in_ECX + 0x6c) = *(int *)(in_ECX + 0x6c) + 1;
        *(uint *)(in_ECX + 0x50) = DAT_00b7cb84;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(in_ECX + 0x6c);
      *(int *)(in_ECX + 0x6c) = *(int *)(in_ECX + 0x7c) - (int)in_ECX[0xad];
      in_ECX[0x7c] = -1;
      in_ECX[0x7d] = -1;
      in_ECX[0x7e] = -1;
      in_ECX[0x7f] = -1;
      *(uint *)(in_ECX + 0x50) = DAT_00b7cb84;
    }
    in_ECX[1] = '\x01';
    in_ECX[6] = '\x01';
  }
LAB_004eb775:
  if ((*(int *)(in_ECX + 0x6c) != 0) || (*(int *)(in_ECX + 0x70) != 0)) {
    cVar1 = in_ECX[0xad] + in_ECX[0x6c];
    if (cVar1 < '\x01') {
      cVar1 = cVar1 + '\r';
    }
    else if ('\r' < cVar1) {
      cVar1 = cVar1 + -0xd;
    }
    if ((cVar1 == '\r') || ((cVar1 == '\f' && (DAT_00b6b976 == 0)))) {
      FUN_004e9820(0,0);
      uVar3 = 0x3f800000;
      FUN_00506ea0(0x26,0,0x3f800000);
      FUN_00506ea0(0x23,0,0x3f800000);
    }
    else {
      if (in_ECX[0xe9] == '\r') {
        uVar3 = 0x25;
        FUN_00506ea0(0x25,0,0x3f800000);
        in_ECX[0xe9] = -1;
      }
      else {
        uVar3 = 0x4eb7e4;
        FUN_004e9820(0,0);
      }
      FUN_00506ea0(0x22,0,0x3f800000);
      iVar2 = 4000;
      if (_DAT_00b6f14c <= 0.9) {
        iVar2 = 2000;
      }
      if (DAT_00b7cb84 <= *(int *)(in_ECX + 0x50) + 0x5dcU) {
        return;
      }
      if (DAT_00b7cb84 <= (uint)(*(int *)(in_ECX + 0x60) + iVar2)) {
        return;
      }
    }
    FUN_004eb3c0(uVar3,in_ECX[0xea],*(undefined4 *)(in_ECX + 0xec),0);
    in_ECX[0x6c] = '\0';
    in_ECX[0x6d] = '\0';
    in_ECX[0x6e] = '\0';
    in_ECX[0x6f] = '\0';
    in_ECX[0x70] = '\0';
    in_ECX[0x71] = '\0';
    in_ECX[0x72] = '\0';
    in_ECX[0x73] = '\0';
  }
  return;
}

