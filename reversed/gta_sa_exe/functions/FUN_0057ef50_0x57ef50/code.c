/*
 * Decompiled function
 * Entry address: 0x57ef50
 * Signature: undefined FUN_0057ef50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_00407271 @ 0x540950 | (global)
 * CALLEE: FUN_00540980 @ 0x540980 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_0057e6e0 @ 0x57e6e0 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057ef50(undefined1 *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  byte bVar3;
  
  if (*(char *)(in_ECX + 0x1b09) != '\0') {
    return;
  }
  if (*(char *)(in_ECX + 0x15d) == '&') {
    if (*(char *)(in_ECX + 0xb7) == '\0') {
      bVar3 = ((*(char *)(in_ECX + 0xd0) != '\0') - 1U & 0xfa) + 0x1c;
    }
    else {
      if (*(char *)(in_ECX + 0xb7) != '\x01') goto LAB_0057ef93;
      bVar3 = 0x19;
    }
  }
  else {
LAB_0057ef93:
    bVar3 = (byte)param_1;
  }
  FUN_0053fb70(0);
  if (((((DAT_00b733cc != 0) && (DAT_00b7315c == 0)) || ((DAT_00b733ea != 0 && (DAT_00b7317a == 0)))
       ) && (*(char *)(in_ECX + 0x30) < '\0')) ||
     ((iVar2 = FUN_0053fb70(0), *(short *)(iVar2 + 0x20) != 0 && (*(short *)(iVar2 + 0x50) == 0))))
  {
    *(undefined1 *)(in_ECX + 0xb8) = 0;
    *param_1 = 1;
  }
  FUN_0053fb70(0);
  if ((((DAT_00b733e4 == 0) || (DAT_00b73174 != 0)) || (*(char *)(in_ECX + 0x15d) != '&')) ||
     (*(char *)(in_ECX + 0x1b15) != '\0')) {
    *(undefined1 *)(in_ECX + 0x1b15) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x1b00) = 0x10;
    *(undefined1 *)(in_ECX + 0x1b09) = 1;
    *(undefined1 *)(in_ECX + 0x1b08) = 1;
    *(undefined1 *)(in_ECX + 0x1b0a) = 1;
    *(int *)(in_ECX + 0xf0) = in_ECX + 0x38;
  }
  if (200 < (uint)(DAT_00b7cb7c - _DAT_00ba82ac)) {
    *(undefined4 *)(in_ECX + 0x1af0) = 0;
    *(undefined1 *)(in_ECX + 0x1af4) = 0;
    _DAT_00ba82ac = DAT_00b7cb7c;
  }
  FUN_0053fb70(0);
  if (DAT_00b733b6 == 0) {
    FUN_0053fb70(0);
    cVar1 = thunk_FUN_00407271();
    if ((cVar1 != '\0') ||
       ((iVar2 = FUN_0053fb70(0), *(short *)(iVar2 + 0x10) != 0 && (*(short *)(iVar2 + 0x40) == 0)))
       ) goto LAB_0057f0ec;
    FUN_0053fb70(0);
    if ((DAT_00b7341b != '\0') && (DAT_00b7342f == '\0')) {
      *(undefined1 *)(in_ECX + 0xb8) = 1;
      goto LAB_0057f0f3;
    }
    *(undefined1 *)(in_ECX + 0x1af2) = 0;
  }
  else {
LAB_0057f0ec:
    *(undefined1 *)(in_ECX + 0xb8) = 0;
LAB_0057f0f3:
    if (*(char *)(in_ECX + 0x1af2) == '\0') {
      iVar2 = *(int *)(in_ECX + 0x90);
      *(undefined1 *)(in_ECX + 0x1af2) = 1;
      _DAT_00ba82ac = DAT_00b7cb7c;
      if (iVar2 == 0) {
        *(uint *)(in_ECX + 0x90) = bVar3 - 1;
      }
      else if (0 < iVar2) {
        *(int *)(in_ECX + 0x90) = iVar2 + -1;
      }
    }
  }
  FUN_0053fb70(0);
  if (DAT_00b733b8 == 0) {
    FUN_0053fb70(0);
    cVar1 = FUN_00540980();
    if ((cVar1 != '\0') ||
       ((iVar2 = FUN_0053fb70(0), *(short *)(iVar2 + 0x12) != 0 && (*(short *)(iVar2 + 0x42) == 0)))
       ) goto LAB_0057f19e;
    FUN_0053fb70(0);
    if ((DAT_00b7341c == '\0') || (DAT_00b73430 != '\0')) {
      *(undefined1 *)(in_ECX + 0x1af3) = 0;
      goto LAB_0057f1f0;
    }
    *(undefined1 *)(in_ECX + 0xb8) = 1;
  }
  else {
LAB_0057f19e:
    *(undefined1 *)(in_ECX + 0xb8) = 0;
  }
  if (*(char *)(in_ECX + 0x1af3) == '\0') {
    *(undefined1 *)(in_ECX + 0x1af3) = 1;
    _DAT_00ba82ac = DAT_00b7cb7c;
    iVar2 = *(int *)(in_ECX + 0x90);
    if (iVar2 == bVar3 - 1) {
      *(undefined4 *)(in_ECX + 0x90) = 0;
    }
    else if (iVar2 < (int)(bVar3 - 1)) {
      *(int *)(in_ECX + 0x90) = iVar2 + 1;
    }
  }
LAB_0057f1f0:
  FUN_0053fb70(0);
  if (((DAT_00b733a8 != 0) && (DAT_00b73138 == 0)) ||
     ((iVar2 = FUN_0053fb70(0), *(short *)(iVar2 + 0x1e) != 0 && (*(short *)(iVar2 + 0x4e) == 0))))
  {
    *(undefined1 *)(in_ECX + 0xb8) = 0;
    *param_2 = '\x01';
  }
  FUN_0053fb70(0);
  if (((DAT_00b73418 != '\0') && (DAT_00b7342c == '\0')) && (*(int *)(in_ECX + 0x1b00) == 3)) {
    *param_2 = '\x01';
  }
  FUN_0053fb70(0);
  if (((DAT_00b73418 != '\0') && (DAT_00b7342c == '\0')) && (*(int *)(in_ECX + 0x1b00) == 4)) {
    FUN_00506ea0(1,0,0x3f800000);
    *(undefined4 *)(in_ECX + 0x1b00) = 5;
  }
  if (*param_2 != '\0') {
    if (*(char *)(in_ECX + 0x1ae9) == '\0') {
      *(undefined1 *)(in_ECX + 0x1aea) = 3;
    }
    else {
      *(bool *)(in_ECX + 0xb7) = *(char *)(in_ECX + 0xb7) == '\0';
      FUN_0057e6e0(0x45,1);
      if (*(char *)(in_ECX + 0x1ae9) == '\0') {
        *(char *)(in_ECX + 0x1aea) = (*(char *)(in_ECX + 0xb7) != '\0') + '\x01';
        return;
      }
    }
  }
  return;
}

