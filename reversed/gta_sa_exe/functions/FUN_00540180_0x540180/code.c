/*
 * Decompiled function
 * Entry address: 0x540180
 * Signature: undefined FUN_00540180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 */

int FUN_00540180(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  if ((*(short *)(in_ECX + 0x10e) != 0) || (*(char *)(in_ECX + 0x11b) != '\0')) {
    return 0;
  }
  bVar1 = false;
  if (param_1 == 0) goto LAB_005401f2;
  iVar2 = FUN_00600f70();
  if (iVar2 == 0) {
    iVar2 = FUN_006819d0();
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_006819d0();
      iVar2 = (**(code **)(*piVar3 + 0x10))();
      if (iVar2 == 0x3fe) goto LAB_005401f0;
    }
    if (*(int *)(param_1 + 0xfc) == 0) goto LAB_005401f2;
  }
LAB_005401f0:
  bVar1 = true;
LAB_005401f2:
  if (*(char *)(in_ECX + 0x11c) != '\0') {
    bVar1 = false;
  }
  iVar2 = 0;
  switch(*(undefined2 *)(in_ECX + 0x10a)) {
  case 0:
  case 1:
    iVar2 = (int)*(short *)(in_ECX + 0x22);
    if (bVar1) {
      return iVar2 + *(short *)(in_ECX + 8);
    }
    break;
  case 2:
    return (int)*(short *)(in_ECX + 0x20);
  case 3:
    iVar2 = (int)*(short *)(in_ECX + 0xc);
  }
  return iVar2;
}

