/*
 * Decompiled function
 * Entry address: 0x6399f0
 * Signature: undefined FUN_006399f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00602590 @ 0x602590 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00402274 @ 0x632190 | (global)
 * CALLEE: thunk_FUN_00409b02 @ 0x638290 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00632140 @ 0x632140 | (global)
 * CALLEE: thunk_FUN_0156d5d0 @ 0x420e30 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_006399f0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if ((*(int *)(param_1 + 0x598) == 0x16) || (*(int *)(param_1 + 0x598) == 5)) {
    FUN_00602590(2,param_1);
  }
  uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  uVar3 = DAT_00b7cb84;
  switch(uVar2) {
  case 0xca:
    if (*(char *)(in_ECX + 0xd) == '\0') {
      if ((*(char *)(*(int *)(in_ECX + 0x28) + 0x10) != '\0') &&
         (*(char *)(*(int *)(in_ECX + 0x24) + 0x10) != '\0')) {
        uVar3 = thunk_FUN_00409b02(0x1ac,param_1);
        return uVar3;
      }
    }
    else {
      cVar1 = thunk_FUN_00402274();
      if ((cVar1 != '\0') && (*(char *)(*(int *)(in_ECX + 0x28) + 0x10) != '\0')) goto LAB_00639a62;
    }
    break;
  default:
    return 0;
  case 0x1a2:
    if (*(char *)(*(int *)(in_ECX + 0x28) + 0x10) == '\0') {
      uVar3 = thunk_FUN_00409b02(0xca,param_1);
      return uVar3;
    }
    cVar1 = FUN_00632140();
    if (((cVar1 != '\0') && (cVar1 = thunk_FUN_0156d5d0(), cVar1 == '\0')) &&
       ((*(int *)(in_ECX + 0x20) == 0 || (*(int *)(in_ECX + 0x20) == 2)))) {
      uVar3 = thunk_FUN_00409b02(0x1ad,param_1);
      return uVar3;
    }
LAB_00639a62:
    uVar3 = thunk_FUN_00409b02(0x1ae,param_1);
    return uVar3;
  case 0x1ac:
    if (*(char *)(*(int *)(in_ECX + 0x24) + 0x10) != '\0') {
      uVar2 = FUN_00407180(20000,100000);
      *(undefined4 *)(in_ECX + 0x14) = uVar3;
      *(undefined4 *)(in_ECX + 0x18) = uVar2;
      *(undefined1 *)(in_ECX + 0x1c) = 1;
      uVar3 = thunk_FUN_00409b02(0x1a2,param_1);
      *(undefined1 *)(in_ECX + 0xd) = 1;
      return uVar3;
    }
    break;
  case 0x1ad:
    if (*(char *)(*(int *)(in_ECX + 0x24) + 0x10) == '\0') {
      uVar3 = thunk_FUN_00409b02(0x516,param_1);
      return uVar3;
    }
    uVar3 = thunk_FUN_00409b02(0x1a2,param_1);
    return uVar3;
  case 0x1ae:
    uVar3 = thunk_FUN_00409b02(0x516,param_1);
    *(undefined1 *)(in_ECX + 0xd) = 0;
    return uVar3;
  }
  uVar3 = thunk_FUN_00409b02(0x516,param_1);
  return uVar3;
}

