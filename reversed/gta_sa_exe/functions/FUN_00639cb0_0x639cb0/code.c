/*
 * Decompiled function
 * Entry address: 0x639cb0
 * Signature: undefined FUN_00639cb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00611760 @ 0x611760 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_00402274 @ 0x632190 | (global)
 * CALLEE: thunk_FUN_00409b02 @ 0x638290 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_00639cb0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  _rand();
  if (*(int *)(param_1 + 0x598) == 5) {
    _rand();
    iVar2 = FUN_00821b40();
    *(int *)(in_ECX + 0x20) = 2 - iVar2;
  }
  else {
    cVar1 = FUN_00611760((int)*(short *)(param_1 + 0x22));
    if (cVar1 == '\0') {
      *(undefined4 *)(in_ECX + 0x20) = 1;
    }
    else {
      iVar2 = _rand();
      *(uint *)(in_ECX + 0x20) = (uint)(iVar2 < 0x3fff);
    }
  }
  if (*(char *)(*(int *)(in_ECX + 0x24) + 0x10) == '\0') {
    FUN_004087e0(*(int *)(in_ECX + 0x2c) + 0x63e7,8);
  }
  if (*(char *)(*(int *)(in_ECX + 0x28) + 0x10) == '\0') {
    FUN_004087e0(*(int *)(in_ECX + 0x30) + 0x63e7,8);
  }
  *(undefined1 *)(in_ECX + 0xd) = 0;
  cVar1 = thunk_FUN_00402274();
  if (*(char *)(in_ECX + 0xc) == '\0') {
    if (cVar1 == '\0') goto LAB_00639d9b;
  }
  else {
    if (cVar1 != '\0') {
      if ((*(int *)(in_ECX + 0x34) == 0) && (*(char *)(*(int *)(in_ECX + 0x28) + 0x10) != '\0')) {
        uVar3 = thunk_FUN_00409b02(0x1ac,param_1);
        return uVar3;
      }
      goto LAB_00639dba;
    }
LAB_00639d9b:
    if (*(char *)(*(int *)(in_ECX + 0x24) + 0x10) == '\0') {
      return 0;
    }
  }
  if (*(char *)(*(int *)(in_ECX + 0x24) + 0x10) != '\0') {
    _rand();
    *(undefined4 *)(in_ECX + 0x14) = DAT_00b7cb84;
    iVar2 = FUN_00821b40();
    *(int *)(in_ECX + 0x18) = 20000 - iVar2;
    *(undefined1 *)(in_ECX + 0x1c) = 1;
    *(undefined1 *)(in_ECX + 0xd) = 1;
    uVar3 = thunk_FUN_00409b02(0x1a2,param_1);
    return uVar3;
  }
  if (cVar1 == '\0') {
    return 0;
  }
LAB_00639dba:
  uVar3 = thunk_FUN_00409b02(0xca,param_1);
  return uVar3;
}

