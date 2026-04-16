/*
 * Decompiled function
 * Entry address: 0x4d76c0
 * Signature: undefined FUN_004d76c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00507150 @ 0x507150 | (global)
 * CALLEE: FUN_004d6e60 @ 0x4d6e60 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004d8f10 @ 0x4d8f10 | (global)
 * CALLEE: FUN_004d6da0 @ 0x4d6da0 | (global)
 * CALLEE: FUN_004d6df0 @ 0x4d6df0 | (global)
 * CALLEE: thunk_FUN_00402182 @ 0x4d8870 | (global)
 * CALLEE: FUN_004d8f50 @ 0x4d8f50 | (global)
 * CALLEE: FUN_004d88e0 @ 0x4d88e0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004d76c0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  
  cVar2 = FUN_00507150();
  if ((((cVar2 == '\0') && (DAT_00b7cb49 == '\0')) && (DAT_00b7cb48 == '\0')) &&
     (DAT_00ba6831 == '\0')) {
    FUN_004d6e60();
  }
  switch(*(undefined4 *)(in_ECX + 8)) {
  case 0:
    if (*(char *)(in_ECX + 2) == '\0') {
      iVar1 = *(int *)(in_ECX + 0x10);
      if (iVar1 < 0) {
        iVar3 = FUN_004d9c10(0,600000);
      }
      else {
        iVar3 = iVar1;
        if (*(int *)(in_ECX + 0x14) != 0) {
          iVar3 = iVar1 + (DAT_00b7cb84 - *(int *)(in_ECX + 0x14));
        }
        if (iVar3 <= iVar1 + 7000) {
          iVar3 = iVar1 + 7000;
        }
      }
    }
    else {
      iVar3 = 0;
    }
    FUN_004d8f10(*(undefined4 *)(in_ECX + 0x20),0xffffffff,iVar3,*(undefined1 *)(in_ECX + 0x28),0,0)
    ;
    *(undefined4 *)(in_ECX + 8) = 1;
    return;
  case 1:
    if (param_1 == -2) {
      *(undefined4 *)(in_ECX + 8) = 2;
      return;
    }
    break;
  case 2:
    FUN_004d6da0();
    *(undefined4 *)(in_ECX + 8) = 3;
    return;
  case 3:
    FUN_004d6df0();
    thunk_FUN_00402182(*(undefined2 *)(in_ECX + 4),0,*(undefined4 *)(in_ECX + 0x18),0);
    return;
  case 4:
    if (*(int *)(in_ECX + 0x20) == *(int *)(in_ECX + 0xc)) {
      *(undefined4 *)(in_ECX + 0x10) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x14) = 0;
    }
    else {
      *(int *)(in_ECX + 0x10) = param_1;
      *(int *)(in_ECX + 0x14) = DAT_00b7cb84;
    }
    *(undefined4 *)(in_ECX + 0x18) = 0xc2c80000;
  case 6:
    FUN_004d8f50();
    *(undefined4 *)(in_ECX + 8) = 7;
    return;
  case 5:
    FUN_004d88e0(*(undefined2 *)(in_ECX + 4),0);
    *(undefined4 *)(in_ECX + 8) = 6;
    return;
  case 7:
    if (param_1 == -6) {
      *(undefined4 *)(in_ECX + 8) = 8;
      return;
    }
    if ((param_1 == -7) || (param_1 == -2)) {
      FUN_004d8f50();
    }
  }
  return;
}

