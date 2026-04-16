/*
 * Decompiled function
 * Entry address: 0x573680
 * Signature: undefined FUN_00573680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0057cd30 @ 0x57cd30 | (global)
 * CALLEE: FUN_00506f70 @ 0x506f70 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_00507dc0 @ 0x507dc0 | (global)
 * CALLEE: FUN_00573330 @ 0x573330 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 */

void FUN_00573680(char param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x15e) = *(undefined1 *)(in_ECX + 0x15d);
  *(undefined1 *)(in_ECX + 0x1aea) = 0;
  FUN_0057cd30();
  if (*(char *)(in_ECX + 0x15d) == '\x04') {
    *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(in_ECX + 200);
    *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(in_ECX + 0xd4);
  }
  if (param_1 == '\0') {
LAB_005736d5:
    if (param_1 == -2) goto LAB_005736d9;
    if (param_1 != '\0') goto LAB_00573783;
    uVar2 = (&DAT_008ce01c)[*(int *)(in_ECX + 0x54) * 0x12 + *(char *)(in_ECX + 0x15d) * 0xe2];
    *(undefined4 *)(in_ECX + 0x54) = 0;
  }
  else {
    if (param_1 != -2) {
      *(undefined4 *)(in_ECX + 0x54) = 0;
      *(char *)(in_ECX + 0x15d) = param_1;
      goto LAB_005736d5;
    }
LAB_005736d9:
    iVar3 = (int)*(char *)(in_ECX + 0x15d);
    if (*(char *)(in_ECX + 0xe9) == '\0') {
LAB_005736fb:
      *(int *)(in_ECX + 0x54) = (int)(char)(&DAT_008ce011)[iVar3 * 0xe2];
      uVar2 = (&DAT_008ce010)[iVar3 * 0xe2];
    }
    else if (iVar3 == 1) {
      *(undefined4 *)(in_ECX + 0x54) = 0;
      uVar2 = uRam008ce0f2;
    }
    else if (iVar3 == 0x21) {
      *(undefined4 *)(in_ECX + 0x54) = 1;
      uVar2 = uRam008cfd32;
    }
    else {
      if (iVar3 != 0x23) goto LAB_005736fb;
      *(undefined4 *)(in_ECX + 0x54) = 2;
      uVar2 = uRam008cfef6;
    }
  }
  *(undefined1 *)(in_ECX + 0x15d) = uVar2;
LAB_00573783:
  if (*(char *)(in_ECX + 0x15d) == '\x10') {
    *(undefined4 *)(in_ECX + 0x54) = 9;
  }
  if (*(char *)(in_ECX + 0x15e) == '\x03') {
    FUN_00506f70(0,0);
    FUN_00506ea0(0x23,0,0x3f800000);
  }
  if (*(char *)(in_ECX + 0x15d) == '\x03') {
    FUN_00507dc0(*(undefined1 *)(in_ECX + 0x52),0);
  }
  if (*(char *)(in_ECX + 0xe9) != '\0') {
    cVar1 = *(char *)(in_ECX + 0x15d);
    if (cVar1 == '\x06') {
      DAT_00b72910 = 0;
      FUN_00573330();
      *(undefined1 *)(in_ECX + 0x32) = 1;
    }
    else {
      if (cVar1 == '\b') {
        DAT_00b72910 = *(undefined1 *)(in_ECX + 0x160);
        FUN_00573330();
        *(undefined1 *)(in_ECX + 0x32) = 1;
        return;
      }
      if (cVar1 == '\v') {
        *(undefined1 *)(in_ECX + 0x15d) = 0xd;
        return;
      }
    }
  }
  return;
}

