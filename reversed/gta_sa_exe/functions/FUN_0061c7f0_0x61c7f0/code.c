/*
 * Decompiled function
 * Entry address: 0x61c7f0
 * Signature: undefined FUN_0061c7f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d3a30 @ 0x4d3a30 | (global)
 * CALLEE: thunk_FUN_004017fa @ 0x4d3940 | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

char FUN_0061c7f0(int param_1,char param_2)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  bool bVar6;
  
  cVar2 = param_2;
  if (param_2 < '\0') {
    iVar5 = *(int *)(in_ECX + 0xc);
    if ((iVar5 != 0x21) && (*(char *)(in_ECX + 10) == '\0')) {
      iVar4 = *(int *)(DAT_00b4ea34 + iVar5 * 0x14);
      if (iVar4 == 0) {
        uVar3 = FUN_004d3a30(iVar5);
        iVar4 = thunk_FUN_004017fa(uVar3);
      }
      if (*(char *)(iVar4 + 0x10) != '\0') {
        FUN_004d3fb0(iVar4 + -0xb5d4a0 >> 5);
        *(undefined1 *)(in_ECX + 10) = 1;
      }
    }
    return '\0';
  }
  if ((param_2 != '\x02') && (param_2 != '\0')) {
    if (param_2 < '\v') {
      return '\0';
    }
    if ('\x0e' < param_2) {
      return '\0';
    }
  }
  iVar5 = FUN_00743c60(*(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1),1);
  cVar1 = *(char *)(iVar5 + 0x6e);
  if (param_2 == '\f') {
    param_2 = *(char *)(param_1 + 0x72d);
  }
  else {
    if (cVar1 == '\x04') {
      if ((param_2 != '\x02') && (bVar6 = param_2 != '\0', param_2 = cVar1, bVar6))
      goto LAB_0061c8d1;
      cVar1 = *(char *)(param_1 + 0x72d);
    }
    param_2 = cVar1;
    if ((cVar2 == '\0') && ((*(byte *)((int)&DAT_00c17154 + (param_2 + -4) * 0x88 + 1) & 4) == 0)) {
      return '\x04';
    }
  }
LAB_0061c8d1:
  if ((&DAT_00c170d0)[(param_2 + -4) * 0x22] == 0x21) {
    return param_2;
  }
  if ((&DAT_00c170d0)[(param_2 + -4) * 0x22] == *(int *)(in_ECX + 0xc)) {
    if (*(char *)(in_ECX + 10) != '\0') {
      return param_2;
    }
  }
  else {
    if (*(char *)(in_ECX + 10) != '\0') {
      FUN_004d3fd0(*(int *)(DAT_00b4ea34 + *(int *)(in_ECX + 0xc) * 0x14) + -0xb5d4a0 >> 5);
      *(undefined1 *)(in_ECX + 10) = 0;
    }
    *(undefined4 *)(in_ECX + 0xc) = (&DAT_00c170d0)[(param_2 + -4) * 0x22];
  }
  iVar5 = *(int *)(DAT_00b4ea34 + *(int *)(in_ECX + 0xc) * 0x14);
  if (iVar5 == 0) {
    uVar3 = FUN_004d3a30(*(int *)(in_ECX + 0xc));
    iVar5 = thunk_FUN_004017fa(uVar3);
  }
  iVar4 = iVar5 + -0xb5d4a0 >> 5;
  if (*(char *)(iVar5 + 0x10) == '\0') {
    FUN_004087e0(iVar4 + 0x63e7,8);
    if (('\n' < *(char *)(in_ECX + 0x26)) && (*(char *)(in_ECX + 0x26) < '\x0f')) {
      *(undefined1 *)(in_ECX + 0x26) = 0xb;
    }
    return '\x04';
  }
  FUN_004d3fb0(iVar4);
  *(undefined1 *)(in_ECX + 10) = 1;
  return param_2;
}

