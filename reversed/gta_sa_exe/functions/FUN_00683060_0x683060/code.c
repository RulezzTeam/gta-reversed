/*
 * Decompiled function
 * Entry address: 0x683060
 * Signature: undefined FUN_00683060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: FUN_005eff50 @ 0x5eff50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_00683060(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    return 0;
  }
  if (*(char *)(in_ECX + 0x1a) != '\0') {
    cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
    if (cVar1 != '\0') {
      return 0;
    }
  }
  iVar2 = FUN_00600ee0(0x4c2);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x14) < *(int *)(in_ECX + 0x14)) {
      *(undefined1 *)(in_ECX + 0x1a) = 1;
    }
    if ((*(char *)(iVar2 + 0x1a) == '\0') && (*(char *)(in_ECX + 0xc) == *(char *)(iVar2 + 0xc))) {
      *(undefined1 *)(in_ECX + 0x1a) = 1;
    }
  }
  if (*(char *)(in_ECX + 0xc) != '\0') {
    cVar1 = FUN_005eff50();
    if (cVar1 == '\0') {
      if (((iVar2 != 0) && (*(char *)(iVar2 + 0x1a) == '\0')) && (*(char *)(iVar2 + 0xc) == '\0')) {
        *(undefined1 *)(in_ECX + 0x1a) = 1;
        *(undefined1 *)(iVar2 + 0x1a) = 1;
      }
      iVar3 = *(int *)(in_ECX + 0x1c) + 1;
      *(int *)(in_ECX + 0x1c) = iVar3;
      if ((0x32 < iVar3) && (*(undefined1 *)(in_ECX + 0x1a) = 1, iVar2 != 0)) {
        *(undefined1 *)(iVar2 + 0x1a) = 1;
      }
    }
  }
  return *(undefined4 *)(in_ECX + 8);
}

