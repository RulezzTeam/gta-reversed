/*
 * Decompiled function
 * Entry address: 0x57b480
 * Signature: undefined FUN_0057b480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0057e4d0 @ 0x57e4d0 | (global)
 * CALLEE: thunk_FUN_004022f1 @ 0x573e70 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_00576fe0 @ 0x576fe0 | (global)
 * CALLEE: FUN_00573440 @ 0x573440 | (global)
 * CALLEE: FUN_00573680 @ 0x573680 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char | char
 */

void FUN_0057b480(char param_1,char param_2,undefined4 param_3,char param_4,undefined4 param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 uVar5;
  
  if (*(char *)(in_ECX + 0x15d) == '+') {
    return;
  }
  cVar1 = FUN_0057e4d0();
  if (cVar1 != '\0') {
    return;
  }
  bVar2 = thunk_FUN_004022f1();
  if ((1 < bVar2) && (param_1 != '\0')) {
    if (*(char *)(in_ECX + 0x15d) != '\x05') {
      FUN_00506ea0(3,0,0x3f800000);
    }
    iVar4 = *(char *)(in_ECX + 0x15d) * 0xe2;
    iVar3 = *(int *)(in_ECX + 0x54) + 1;
    *(int *)(in_ECX + 0x54) = iVar3;
    cVar1 = (&DAT_008ce012)[iVar3 * 0x12 + iVar4];
    while (cVar1 == '\x14') {
      iVar3 = iVar3 + 1;
      *(int *)(in_ECX + 0x54) = iVar3;
      cVar1 = (&DAT_008ce012)[iVar3 * 0x12 + *(char *)(in_ECX + 0x15d) * 0xe2];
    }
    if ((0xb < iVar3) || ((&DAT_008ce012)[iVar3 * 0x12 + iVar4] == '\0')) {
      *(uint *)(in_ECX + 0x54) = (uint)((&DAT_008ce012)[iVar4] == '\x01');
    }
  }
  bVar2 = thunk_FUN_004022f1();
  if ((1 < bVar2) && (param_2 != '\0')) {
    if (*(char *)(in_ECX + 0x15d) != '\x05') {
      FUN_00506ea0(3,0,0x3f800000);
    }
    iVar4 = *(char *)(in_ECX + 0x15d) * 0xe2;
    iVar3 = *(int *)(in_ECX + 0x54);
    if ((int)(uint)((&DAT_008ce012)[iVar4] == '\x01') < iVar3) {
      iVar3 = iVar3 + -1;
      *(int *)(in_ECX + 0x54) = iVar3;
      cVar1 = (&DAT_008ce012)[iVar3 * 0x12 + iVar4];
      while (cVar1 == '\x14') {
        iVar3 = iVar3 + -1;
        *(int *)(in_ECX + 0x54) = iVar3;
        cVar1 = (&DAT_008ce012)[iVar3 * 0x12 + *(char *)(in_ECX + 0x15d) * 0xe2];
      }
    }
    else {
      while ((iVar3 < 0xb && ((&DAT_008ce024)[*(int *)(in_ECX + 0x54) * 0x12 + iVar4] != '\0'))) {
        iVar3 = *(int *)(in_ECX + 0x54) + 1;
        *(int *)(in_ECX + 0x54) = iVar3;
      }
      cVar1 = (&DAT_008ce012)[*(int *)(in_ECX + 0x54) * 0x12 + iVar4];
      while (cVar1 == '\x14') {
        *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) + -1;
        cVar1 = (&DAT_008ce012)[*(int *)(in_ECX + 0x54) * 0x12 + *(char *)(in_ECX + 0x15d) * 0xe2];
      }
    }
  }
  if ((char)param_3 == '\0') goto LAB_0057b6d3;
  if (*(char *)(in_ECX + 0x15d) == '&') {
    *(undefined1 *)(in_ECX + 0x1b09) = 1;
    *(undefined1 *)(in_ECX + 0x1b08) = 1;
    *(int *)(in_ECX + 0xf0) = in_ECX + 0x38;
    *(undefined4 *)(in_ECX + 0x1b00) = 0x10;
  }
  FUN_00576fe0(0,&param_4,param_3);
  if (param_4 != '\0') goto LAB_0057b6d3;
  if (*(char *)(in_ECX + 0xf4) == '\0') {
    if ((((char)(&DAT_008ce01b)[*(int *)(in_ECX + 0x54) * 0x12 + *(char *)(in_ECX + 0x15d) * 0xe2] <
          '\x01') ||
        ('\b' < (char)(&DAT_008ce01b)
                      [*(int *)(in_ECX + 0x54) * 0x12 + *(char *)(in_ECX + 0x15d) * 0xe2])) ||
       (*(int *)(&DAT_00c16eb8 + *(int *)(in_ECX + 0x54) * 4) == 0)) goto LAB_0057b6c0;
    uVar5 = 4;
  }
  else {
LAB_0057b6c0:
    uVar5 = 1;
  }
  FUN_00506ea0(uVar5,0,0x3f800000);
LAB_0057b6d3:
  uVar5 = param_5;
  if (((char)param_5 != '\0') &&
     ((&DAT_008ce01b)[*(int *)(in_ECX + 0x54) * 0x12 + *(char *)(in_ECX + 0x15d) * 0xe2] == '\f')) {
    FUN_00576fe0(param_5,&param_4,0);
    FUN_00573440(uVar5);
  }
  if (param_4 != '\0') {
    if (*(char *)(in_ECX + 0x1ae9) != '\0') {
      FUN_00506ea0(2,0,0x3f800000);
      FUN_00573680(0xfffffffe);
      return;
    }
    FUN_00506ea0(4,0,0x3f800000);
  }
  return;
}

